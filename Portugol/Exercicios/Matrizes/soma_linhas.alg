Algoritmo "Problema soma_linhas"

Var

   i, j, n, m : inteiro
   mat : vetor [0..9, 0..9] de real
   vet : vetor [0..9] de real
   soma : real
Inicio

   escreva("Qual a quantidade de linhas da matriz? ")
   leia(n)
   escreva("Qual a quantidade de colunas da matriz? ")
   leia(m)
   
   para i de 0 ate n-1 faca
      escreval("Digite os elementos da ", i+1, "a. linha: ")
      para j de 0 ate m-1 faca
         leia(mat[i,j])
      fimpara
   fimpara
   
   para i de 0 ate n-1 faca
      para j de 0 ate m-1 faca
         soma <- soma + mat[i,j]
      fimpara
      vet[i] <- soma
      soma <- 0
   fimpara
   
   escreval("VETOR GERADO: ")
   para i de 0 ate n-1 faca
      escreval(vet[i]:3:1)
   fimpara


Fimalgoritmo