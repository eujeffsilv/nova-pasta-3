programa {
  funcao inicio() {
    inteiro num,i=1

    escreva("Digite um número: ")
    leia(num)

    para(i;i<=num;i++){
      se(num % i == 0){
        escreva(i,"\n")
      }
    }
  }
}
