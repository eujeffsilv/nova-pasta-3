programa {
  funcao inicio() {
    real quantA,i=1,mediaP=0,peso

    escreva("Digite a quantidade de alunos: ")
    leia(quantA)

    enquanto(i<=quantA){
      i++
      escreva("Qual o peso de seus alunos: ")
      leia(peso)
      mediaP = mediaP+peso
    }
    mediaP=mediaP/quantA
    escreva(mediaP)
  }
}
