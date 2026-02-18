Algoritmo "Problema soma_vetor"

Var

   vet: vetor [0..9] de real
   n, i : inteiro
   x, soma, media : real
Inicio

   escreva("Quantos numeros voce vai digitar? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(x)
      vet[i] <- x
   fimpara
   
   escreval
   escreva("VALORES = ")
   
   para i de 0 ate n-1 faca
      soma <- soma + vet[i]
      escreva(vet[i]:3:1, " ")
   fimpara
   
   escreval
   escreval("SOMA = ", soma:4:2)
   escreval("SOMA = ", soma/n:4:2)

   

Fimalgoritmo