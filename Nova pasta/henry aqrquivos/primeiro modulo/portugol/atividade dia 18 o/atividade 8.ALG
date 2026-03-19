Algoritmo "semnome"

Var
   cor:caractere

Inicio
   escreval("vermelho para parar")
   escreval("amarelo para atenção")
   escreval("verde para siga")
   ESCREVAl("Selecione uma cor:")
   leia(cor)
   ESCOLHA cor
   caso "VERMELHO"
      escreva("Pare!")
   caso "AMARELO"
      escreva("Tenha atenção!")
   caso "VERDE"
      escreva("Siga em frente!")
   OUTROCASO
      escreva("cor não reconhecida")
   FIMESCOLHA
Fimalgoritmo