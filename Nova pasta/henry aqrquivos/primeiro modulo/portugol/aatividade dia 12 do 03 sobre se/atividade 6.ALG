Algoritmo "semnome"

Var
   num1,num2:inteiro


Inicio
   escreval("Digite um número: ")
   leia(num1)
   escreval("Digite o segundo número: ")
   leia(num2)

   se num1<num2 entao
      escreva("o primero número é menor que o segundo")
   senao
      se num2 < num1 entao
         escreva("o segundo número é menor que o primeiro")
   senao
        escreva("ambos os números são iguais")
      fimse
   fimse
Fimalgoritmo