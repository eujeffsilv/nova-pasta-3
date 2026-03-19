Algoritmo "semnome"

Var
   NUM1,num2:inteiro
   resultado:real
   operacao:caractere
Inicio
   ESCREVA ("Digite o primeiro número: ")
   LEIA (num1)
   ESCREVA ("Digite a operação: ")
   LEIA (operacao)
   ESCREVA ("Digite o segundo número: ")
   LEIA (num2)
   ESCOLHA operacao
   CASO "+"
      resultado <- num1+num2
      escreva("O resultado será", resultado)
   CASO "-"
      resultado <- num1-num2
      escreva("O resultado será", resultado)
   caso "*"
      resultado <- num1*num2
      escreva("O resultado será", resultado)
   CASo "/"
      resultado <- num1/num2
      escreva("O resultado será", resultado)
   OUTROCASO
      escreva("operador fora do intervalo")
   FIMESCOLHA

Fimalgoritmo