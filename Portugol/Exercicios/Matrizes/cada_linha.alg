Algoritmo "Problema cada_linha""

Var

   i, j, o : inteiro
   mat : vetor [0..9, 0..9] de inteiro
   vet : vetor [0..9] de inteiro
   maior : inteiro
Inicio

   escreva("Qual a ordem da matriz? ")
   leia(o)

   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         escreva("Elemento [", i, ",", j, "]: ")
         leia(mat[i,j])
      fimpara
   fimpara
   
   escreval("MAIOR ELEMENTO DE CADA LINHA:")
   
   para i de 0 ate o-1 faca
      maior <- mat[i,j]
      para j de 0 ate o-1 faca
         se mat[i,j] > maior entao
             maior <- mat[i,j]
         fimse
      fimpara
      vet[i] <- maior
   fimpara
   
   para i de 0 ate o-1 faca
      escreval(vet[i])
   fimpara
   
Fimalgoritmo