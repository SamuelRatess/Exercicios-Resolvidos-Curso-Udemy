Algoritmo "Problema numeros_pares"

Var

   vet: vetor [0..9] de inteiro
   n, i, j : inteiro
Inicio

   escreva("Quantos numeros voce vai digitar? ")
   leia(n)
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(vet[i])
   fimpara
   
   escreval
   escreval("NUMEROS PARES:")
   
   para i de 0 ate n-1 faca
      se vet[i]%2 = 0 entao
         escreva(vet[i], " ")
         j <- j + 1
      fimse
   fimpara
   
   escreval
   escreval
   escreval("QUANTIDADE DE PARES = ", j)
   
Fimalgoritmo