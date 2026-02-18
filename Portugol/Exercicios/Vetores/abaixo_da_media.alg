Algoritmo "Problema abaixo_da_media"

Var

   n, i : inteiro
   vet: vetor [0..9] de real
   soma : real
Inicio

   escreva("Quantos elementos vai ter o vetor? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(vet[i])
   fimpara
   
   para i de 0 ate n-1 faca
      soma <- soma + vet[i]
   fimpara
   
   escreval
   escreval("MEDIA DO VETOR = ", soma/n)

   para i de 0 ate n-1 faca
      se (vet[i] < soma/n) entao
         escreval(vet[i]:3:1)
      fimse
   fimpara
   

Fimalgoritmo