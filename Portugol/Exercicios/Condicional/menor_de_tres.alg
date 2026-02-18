Algoritmo "Problema menor_de_tres"

Var

   val1, val2, val3, menor : inteiro

Inicio

   escreva("Primeiro valor: ")
   leia(val1)
   escreva("Segundo valor: ")
   leia(val2)
   escreva("Terceiro valor: ")
   leia(val3)
   
   se (val1 < val3) e (val1 < val2) entao
      menor <- val1
   senao
      se (val2 < val3) entao
         menor <- val2
      senao
         menor <- val3
      fimse
   fimse
   
   escreval("MENOR = ", menor)

Fimalgoritmo