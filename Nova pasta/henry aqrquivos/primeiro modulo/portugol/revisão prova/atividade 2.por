programa {
  funcao inicio() {
    inteiro num,i=1,soma=0,produto=1

    escreva("Digite um número: ")
    leia(num)

    enquanto(i<=num){
      se(i % 2 == 0){
        soma += i
      }
      se(i % 2 != 0 ){
        produto *= i
        }
        escreva(i," ")
      i++
    }
    escreva("\n",soma,"\n")
    escreva(produto,"\n")
  }
}
