programa {
  funcao inicio() {
    inteiro num, i=1, inverte
    
    escreva("Digite um número: ")
    leia(num)

    para(i;i<=num;i++){
      se(i % 2 == 0){
        inverte = -i
        escreva(inverte,"\n")
      }
      senao{
       escreva(i,"\n")
      } 
    }
  }
}
