Algoritmo "Problema acima_diagonal"

Var

   i, j, o : inteiro
   mat : vetor [0..9, 0..9] de inteiro
   soma : inteiro
Inicio

   escreva("Qual a ordem da matriz? ")
   leia(o)

   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         escreva("Elemento [", i, ",", j, "]: ")
         leia(mat[i,j])
      fimpara
   fimpara

   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         se i < j entao
            soma <- soma + mat[i,j]
         fimse
      fimpara
   fimpara
   
   escreval("SOMA DOS ELEMENTOS ACIMA DA DIAGONAL PRINCIPAL = ", soma)

Fimalgoritmo