Algoritmo "Problema aprovados"

Var

   n, i : inteiro
   nome: vetor [0..9] de caractere
   notA: vetor [0..9] de real
   notB: vetor [0..9] de real
   media: vetor [0..9] de real
Inicio

   escreva("Quantos alunos serao digitados? ")
   leia(n)
   
   para i de 0 ate n-1 faca
      escreval("Digite nome, primeira e segunda nota do ", i+1,"o aluno:")
      leia(nome[i])
      leia(notA[i])
      leia(notB[i])
   fimpara
   
   para i de 0 ate n-1 faca
      media[i] <- (notA[i] + notB[i]) / 2
   fimpara
   
   escreval("Alunos aprovados:")
   para i de 0 ate n-1 faca
      se media [i] >= 6 entao
         escreval(nome[i])
      fimse
   fimpara

Fimalgoritmo