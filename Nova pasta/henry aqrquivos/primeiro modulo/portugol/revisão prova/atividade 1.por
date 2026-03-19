programa {
  funcao inicio() {
    inteiro num,i=0

    escreva("Digite um número: ")
    leia(num)

    num=num*num*num
    enquanto(i<num){
      i++
      escreva(i,"\n")
    }
  }
}
