Algoritmo "semnome"

Var
   valor,conversao:inteiro


Inicio
   escreval("1. Metros para centímetros")
   ESCREVAl("2. Quilogramas para gramas")
   escreval("3. Litros para mililitros")
   leia(conversao)
   escreval("Digite o valor para calcular")
   leia(valor)
   escolha conversao
   caso 1
      valor <- valor * 100
      escreva("Seu resultado sera ", valor," centímetros")
   caso 2
      valor <- valor * 1000
      escreva("Seu resultado sera ", valor," gramas")
   caso 3
      valor <- valor * 1000
      escreva("Seu resultado sera ", valor," mililitros")
   fimescolha

Fimalgoritmo