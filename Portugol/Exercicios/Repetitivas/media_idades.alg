Algoritmo "Problema media_idades"

Var

   x, soma, divisao : inteiro
   media : real
   
Inicio

   escreval("Digite as idades:")
   leia(x)
   se x < 0 entao
      escreva("IMPOSSIVEL CALCULAR!")
      fimalgoritmo
   fimse
   enquanto x >= 0 faca
      soma <- soma + x
      divisao <- divisao + 1
      leia(x)
   fimenquanto
   
   media <- soma / divisao
   
   escreva("MEDIA = ", media:5:2)

Fimalgoritmo