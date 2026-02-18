Algoritmo "Problema tempo_de_jogo"

Var

    inicial, final, total : inteiro

Inicio

   escreva("Hora inicial: ")
   leia(inicial)
   escreva("Hora final: ")
   leia(final)
   
   se final > inicial entao
      total <- final - inicial
   senao
      total <- (final + 24) - inicial
   fimse
   
   escreva("O JOGO DUROU ", total, " HORA(S)")

Fimalgoritmo