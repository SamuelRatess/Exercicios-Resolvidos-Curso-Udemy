Algoritmo "Problema matriz_geral"

Var

   mat : vetor [0..9, 0..9] de real
   vet : vetor [0..9] de real
   o, i, j, x, y : inteiro
   soma : real
   
Inicio

   // leitura matriz
   escreva("Qual a ordem da matriz? ")
   leia(o)
   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         escreva("Elemento [", i, ",", j, "]: ")
         leia(mat[i,j])
      fimpara
   fimpara
   escreval
   
   // soma positivos
   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         se mat[i,j] > 0 entao
            soma <- soma + mat[i,j]
         fimse
      fimpara
   fimpara
   escreval("SOMA DOS POSITIVOS: ", soma:3:1)
   escreval
   
   // escolher linha
   escreva("Escolha uma linha: ")
   leia(x)
   escreva("LINHA ESCOLHIDA: ")
   para j de 0 ate o-1 faca
      escreva(mat[x, j]:3:1, " ")
   fimpara
   escreval
   escreval
   
   // escolher coluna
   escreva("Escolha uma coluna:")
   leia(y)
   escreva("COLUNA ESCOLHIDA: ")
   para i de 0 ate o-1 faca
      escreva(mat[i,y]:3:1, " ")
   fimpara
   escreval
   escreval
   
   // diagonal principal
   escreva("DIAGONAL PRINCIPAL: ")
   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         se i = j entao
             escreva(mat[i,j]:3:1, " ")
         fimse
      fimpara
   fimpara
   escreval
   escreval
   
   // matriz alterada
   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         se mat[i,j] < 0 entao
            mat[i,j] <- exp(mat[i,j], 2.0)
         fimse
      fimpara
   fimpara
   
  escreval("MATRIZ ALTERADA:")
   para i de 0 ate o-1 faca
      para j de 0 ate o-1 faca
         escreva(mat[i,j]:3:1, " ")
      fimpara
      escreval
   fimpara
Fimalgoritmo