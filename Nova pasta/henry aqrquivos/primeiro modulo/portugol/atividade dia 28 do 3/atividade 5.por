programa {
  funcao inicio() {
    inteiro num,i=1,resultado

    escreva("Digite um número: ")
    leia(num)

    para(i;i<=10;i++){
      resultado=num*i
      escreva(num," * ", i," = ", resultado,"\n")
    }
  }
}
