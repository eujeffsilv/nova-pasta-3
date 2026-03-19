#include <SPI.h>
#include <MFRC522.h>
#include <Wire.h>
#include <U8g2lib.h>
#include <ESP8266WiFi.h>
#include <Firebase_ESP_Client.h>
#include <addons/TokenHelper.h>

// ===== WIFI =====
const char* ssid = "Henry";
const char* password = "pugfofo2009";

// ===== FIREBASE =====
#define API_KEY "AIzaSyCqzBne1sRl0mmQzr8gjtpCztRPN_OaHlU"
#define DATABASE_URL "https://projeto-rfid-15f6b-default-rtdb.firebaseio.com/"

#define USER_EMAIL "jeffersonbizerra45@gmail.com"
#define USER_PASSWORD "123456789"

FirebaseData fbdo;
FirebaseAuth auth;
FirebaseConfig config;

// ===== DISPLAY =====
U8G2_SSD1306_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

// ===== RFID =====
#define C_SELECT D8
#define RESET    D4
MFRC522 rfid(C_SELECT, RESET);

// ===== TEMPO ENTRE LEITURAS =====
unsigned long tempo_anterior = 0;
unsigned long intervalo = 2000;

void setup() {
  Serial.begin(9600);

  Wire.begin(D2, D1);
  u8g2.begin();

  SPI.begin();
  rfid.PCD_Init();

  // Tela inicial
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_ncenB08_tr);
  u8g2.drawStr(0, 15, "RFID Iniciado");
  u8g2.drawStr(0, 35, "Aproxime o cartao");
  u8g2.sendBuffer();

  // ===== CONECTA WIFI =====
  WiFi.begin(ssid, password);
  Serial.print("Conectando ao WiFi");

  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
    Serial.print(".");
  }

  Serial.println("\nWiFi conectado!");
  Serial.print("IP do ESP: ");
  Serial.println(WiFi.localIP());

  // ===== INICIA FIREBASE =====
  configTime(0, 0, "pool.ntp.org", "time.nist.gov");

  config.api_key = API_KEY;
  config.database_url = DATABASE_URL;

  auth.user.email = USER_EMAIL;
  auth.user.password = USER_PASSWORD;

  config.token_status_callback = tokenStatusCallback;

  Firebase.begin(&config, &auth);
  Firebase.reconnectWiFi(true);

  Serial.println("Firebase conectado!");
}

void loop() {
  unsigned long agora = millis();
  if (agora - tempo_anterior < intervalo) return;
  tempo_anterior = agora;

  if (!rfid.PICC_IsNewCardPresent()) return;
  if (!rfid.PICC_ReadCardSerial()) return;

  // Converte UID em HEX
  String uidHex = "";
  for (byte i = 0; i < rfid.uid.size; i++) {
    if (rfid.uid.uidByte[i] < 0x10) uidHex += "0";
    uidHex += String(rfid.uid.uidByte[i], HEX);
    if (i < rfid.uid.size - 1) uidHex += " ";
  }
  uidHex.toUpperCase();

  Serial.print("UID: ");
  Serial.println(uidHex);

  // ===== ENVIA PARA FIREBASE (UID + TIMESTAMP) =====
  FirebaseJson json;
  json.set("uid", uidHex);
  json.set("timestamp", time(nullptr));

  if (Firebase.RTDB.setJSON(&fbdo, "/rfid/leituraAtual", &json)) {
    Serial.println("UID + timestamp enviado!");
  } else {
    Serial.println("Erro ao enviar:");
    Serial.println(fbdo.errorReason());
  }

  // ===== MOSTRA NO DISPLAY =====
  u8g2.clearBuffer();
  u8g2.setFont(u8g2_font_ncenB08_tr);
  u8g2.drawStr(0, 15, "Tag detectada!");
  u8g2.setFont(u8g2_font_ncenB14_tr);

  int16_t x = (128 - u8g2.getStrWidth(uidHex.c_str())) / 2;
  u8g2.drawStr(x, 45, uidHex.c_str());

  u8g2.sendBuffer();

  rfid.PICC_HaltA();
}


