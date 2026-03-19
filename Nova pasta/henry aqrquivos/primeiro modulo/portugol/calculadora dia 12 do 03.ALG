Algoritmo "semnome"

Var
   operacao:caractere
   num1:inteiro
   num2:inteiro
   resultado:real
Inicio
   escreval("Digite um número: ")
   leia(num1)
   escreval("Digite o segundo número: ")
   leia(num2)
   escreval("Digite a operação: ")
   leia(operacao)
   se operacao = "+" entao
      resultado<-num1+num2
      escreva("Sua conta sera", resultado)
   senao
      se operacao = "-" entao
         resultado<-num1-num2
         escreva("Sua conta sera", resultado)
      senao
         se operacao = "*" entao
            resultado<-num1*num2
            escreva("Sua conta sera", resultado)
         senao
            se operacao = "/" entao
               resultado<-num1/num2
               escreva("Sua conta sera", resultado)
            fimse
         fimse
      fimse
   fimse
Fimalgoritmo