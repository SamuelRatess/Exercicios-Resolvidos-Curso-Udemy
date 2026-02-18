Algoritmo "Problema validacao_de_nota"

Var

   x, y, media : real

Inicio

   escreva("Digite a primeira nota: ")
   leia(x)
   -
   enquanto (x < 0) ou (x > 10) faca
      escreva("Valor invalido! Tente novamente: ")
      leia(x)
   fimenquanto
   
   escreva("Digite a segunda nota: ")
   leia(y)
   
   enquanto (y < 0) ou (y > 10) faca
      escreva("Valor invalido! Tente novamente: ")
      leia(y)
   fimenquanto

   media <- (y + x) / 2
   
   escreva("MEDIA = ", media:4:2)

Fimalgoritmo