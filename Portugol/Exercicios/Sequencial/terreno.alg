Algoritmo "Problema terreno"


Var
   x, y, val, area, preco : real


Inicio

   escreva("Digite a largura do terreno: ")
   leia(x)
   escreva("Digite o comprimento do terreno: ")
   leia(y)
   escreva("Digite o valor do metro quadrado: ")
   leia(val)
   
   area <- x * y
   preco <- area * val
   
   escreval("Area do terreno = ", area:8:2)
   escreva("Preco do terreno = ", preco:8:2)

Fimalgoritmo