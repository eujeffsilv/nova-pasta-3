Algoritmo "semnome"

Var
   idade:inteiro


Inicio
   ESCREVA("Digite sua idade: ")
   LEIA(idade)
   se (idade < 0) entao
      escreva("Idade ivalida")
   senao
      ESCOLHA idade
      CASO 0 ate 12
         escreva("Você é uma criança")
      CASO 13 ate 17
         escreva("Você é um adolescente")
      CASO 18 ate 59
         escreva("Você é um adulto")
      OUTROCASO
         escreva("você é um idoso")
      FIMESCOLHA
   FIMSE


Fimalgoritmo
