Algoritmo "Problema negativos"

Var

   i , j, x, n : inteiro
   vet: vetor [0..9] de inteiro

Inicio

   escreva("Quantos numeros voce vai digitar? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Digite um numero: ")
      leia(x)
      se x < 0 entao
         vet[j] <- x
         j <- j + 1
      fimse
   fimpara
   
   escreval("NUMEROS NEGATIVOS:")
   para i de 0 ate j-1 faca
      escreval(vet[i])
   fimpara

Fimalgoritmo