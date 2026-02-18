Algoritmo "Problema retangulo"

Var
   altura, base : real,
   area, perimetro, diagonal : real


Inicio
      escreva("Base do retangulo: ")
      leia(base)
      escreva("Altura do retangulo: ")
      leia(altura)
      
      area <- base * altura
      perimetro <- 2 * (altura + base)
      diagonal <- raizQ(exp(base, 2.0) + exp(altura, 2.0))
      
      escreval("AREA = ", area:8:4)
      escreval("PERIMETRO = ", perimetro:8:4)
      escreval("DIAGONAL = ", diagonal:8:4)

Fimalgoritmo