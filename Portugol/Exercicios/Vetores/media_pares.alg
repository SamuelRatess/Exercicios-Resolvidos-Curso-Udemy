Algoritmo "Problema media_pares "

Var

   n, i, soma, j : inteiro
   vet: vetor [0..9] de inteiro

Inicio

   escreva("Quantos elementos vai ter o vetor? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(vet[i])
   fimpara
   
   para i de 0 ate n-1 faca
      se (vet[i]%2 = 0) entao
         soma <- soma + vet[i]
         j <- j + 1
      fimse
   fimpara
   
   se soma > 0 entao
      escreva("MEDIA DOS PARES = ", soma/j)
   senao
      escreva("NENHUM NUMERO PAR")
   fimse

Fimalgoritmo