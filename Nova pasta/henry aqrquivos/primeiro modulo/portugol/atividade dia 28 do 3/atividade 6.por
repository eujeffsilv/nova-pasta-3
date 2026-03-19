programa {
  funcao inicio() {
    inteiro X,N,i=1

    escreva("Digite um número: ")
    leia(N)
    escreva("Digite um número: ")
    leia(X)

    para(i;i<=N;i++){
      se(i % X == 0){
        escreva(i," é multiplo\n")
      }
      senao{
        escreva("não é multiplo\n")
      }
    }
  }
}
