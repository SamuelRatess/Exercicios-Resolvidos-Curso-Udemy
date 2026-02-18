Algoritmo "Problema dados_pessoas"

Var
   n, i, j, k : inteiro
   altura: vetor [0..9] de real
   genero: vetor [0..9] de caractere
   maior, menor, media : real
Inicio
   escreva("Quantas pessoas serao digitadas? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreva("Altura da ", i+1,"a pessoa: ")
      leia(altura[i])
      escreva("Genero da ", i+1,"a pessoa: ")
      leia(genero[i])
   fimpara
   
   para i de 0 ate n-1 faca
      se altura[i] > maior entao
         maior <- altura[i]
      fimse
   fimpara
   
   menor <- maior
   
   para i de 0 ate n-1 faca
      se altura[i] < menor entao
         menor <- altura[i]
      fimse
   fimpara
   
   para i de 0 ate n-1 faca
      se genero[i] = "m" entao
         j <- j + 1
      senao
         media <- media + altura[i]
         k <- k + 1
      fimse
   fimpara
   
   escreval("Menor altura = ", menor:4:2)
   escreval("Maior altura = ", maior:4:2)
   escreval("Media das alturas das mulheres = ", media/k:4:2)
   escreval("Numero de homens = ", j)
Fimalgoritmo