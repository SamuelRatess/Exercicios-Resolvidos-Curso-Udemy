Algoritmo "Problema diagonal_negativos"

Var

   i, j, v, t, n : inteiro
   vet : vetor [0..9] de inteiro
   mat : vetor [0..9, 0..9] de inteiro

Inicio

   escreva("Qual a ordem da matriz? ")
   leia(v)

   para i de 0 ate v-1 faca
      para j de 0 ate v-1 faca
         escreva("Elemento [", i, ",", j, "]: ")
         leia(mat[i, j])

      fimpara
   fimpara
   
   para i de 0 ate v-1 faca
      para j de 0 ate v-1 faca
         se i = j entao
            vet[t] <- mat[i, j]
            t <- t + 1
         fimse
      fimpara
   fimpara
   
   para i de 0 ate v-1 faca
      para j de 0 ate v-1 faca
         se mat[i, j] < 0 entao
            n <- n + 1
         fimse
      fimpara
   fimpara
   
   escreval("DIAGONAL PRINCIPAL: ")
   
   para i de 0 ate t-1 faca
      escreva(vet[i])
   fimpara
   
   escreval
   escreval("QUANTIDADE DE NEGATIVOS = ", n)
   
Fimalgoritmo