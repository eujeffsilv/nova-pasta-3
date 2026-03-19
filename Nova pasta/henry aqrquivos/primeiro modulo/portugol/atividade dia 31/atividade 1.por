programa {
  funcao inicio() {
    inteiro num,i = 1,resultado=1

    escreva("Digite um número: ")
    leia(num)

   para(i;i<=num;i++){
    se(i % 2 != 0){
      resultado=resultado*i
    }
   }
   escreva(resultado,"\n")
  }
}