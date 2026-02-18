Algoritmo "Problema maior_posicao"

Var

   n, i, j : inteiro
   vet: vetor [0..9] de real
   maior : real
Inicio

   escreva("Quanto numeros voce vai digitar? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(vet[i])
   fimpara
   
   para i de 0 ate n-1 faca
      se (vet[i] > maior) entao
         maior <- vet[i]
         j <- i
      fimse
   fimpara
   
   escreval
   escreval("MAIOR VALOR = ", maior:3:1)
   escreval("POSICAO DO MAIOR VALOR = ", j)
Fimalgoritmo