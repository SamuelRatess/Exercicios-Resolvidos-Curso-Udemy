Algoritmo "Problema medidas"

Var

   a, b, c, areaQ, areaTri, areaTra : real

Inicio

   escreva("Digite a medida A: ")
   leia(a)
   escreva("Digite a medida B: ")
   leia(b)
   escreva("Digite a medida C: ")
   leia(c)
   
   areaQ <- exp(a, 2.0)
   areaTri <- a * b / 2.0
   areaTra <- (a + b) * c / 2.0
   
   escreval("AREA DO QUADRADO = ", areaQ:6:4)
   escreval("AREA DO TRIANGULO = ", areaTri:6:4)
   escreval("AREA DO TRAPEZIO = ", areaTra:6:4)

Fimalgoritmo