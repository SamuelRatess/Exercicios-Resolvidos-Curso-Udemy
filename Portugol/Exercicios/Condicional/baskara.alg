Algoritmo "Problema baskara"

Var

   a, b, c, x1, x2, delta : real

Inicio

   escreva("Coeficiente a: ")
   leia(a)
   se a = 0 entao
      escreval("O coeficiente a nao pode ser igual a 0")
      Fimalgoritmo
   fimse
   escreva("Coeficiente b: ")
   leia(b)
   escreva("Coeficiente c: ")
   leia(c)
   
   delta <- exp(b, 2.0) - 4 * a * c

   se delta < 0 entao
      escreval("Esta equacao nao possui raizes reais")
      Fimalgoritmo
   senao
      x1 <- (-b + raizQ(delta)) / (2.0 * a)
      x2 <- (-b - raizQ(delta)) / (2.0 * a)
      escreval("X1 = ", x1:6:4)
      escreval("X2 = ", x2:6:4)
   fimse

Fimalgoritmo