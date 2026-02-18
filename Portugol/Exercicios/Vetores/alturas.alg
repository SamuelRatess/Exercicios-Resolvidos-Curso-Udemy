Algoritmo "Problema alturas"

Var

   n, i, j : inteiro
   nome: vetor [0..9] de caractere
   idade: vetor [0..9] de inteiro
   altura: vetor [0..9] de real
   media, perc : real
Inicio

   escreva("Quantas pessoas serao digitadas? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreval("Dados da ", i+1, "a pessoa: ")
      escreva("Nome: ")
      leia(nome[i])
      escreva("Idade: ")
      leia(idade[i])
      escreva("Altura: ")
      leia(altura[i])
   fimpara
   
   para i de 0 ate 9 faca
      media <- media + altura[i]
      se (idade[i] < 16) e (idade[i] <> 0) entao
         j <- j + 1
      fimse
   fimpara
   
   perc <- (j/n) * 100
   
   escreval
   escreval("Altura media: ", media/n:4:2)
   escreval("Pessoas com menos de 16 anos: ", perc:4:1, "%")
   para i de 0 ate 9 faca
      se (idade[i] < 16) e (idade[i] <> 0) entao
         escreval(nome[i])
      fimse
   fimpara
Fimalgoritmo