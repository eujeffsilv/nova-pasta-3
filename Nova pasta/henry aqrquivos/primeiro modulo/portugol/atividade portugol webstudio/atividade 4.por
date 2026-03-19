programa {
  funcao inicio() {
    real produto,quant=0

    escreva("Digite a quantidade de latinhas compradas: ")
    leia(quant)
    produto=produto+(quant*0.350)

    escreva("Digite a quantidade de garrafas de 600ml: ")
    leia(quant)
    produto=produto+(quant*0.600)
    
    escreva("Digite a quantidade de garrafas de 2 litros: ")
    leia(quant)
    produto=produto+(quant*2)

    escreva("A quantidade de litros ao total será ",produto)
  }
}
