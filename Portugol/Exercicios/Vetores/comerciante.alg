Algoritmo "Problema comerciante"

Var

   i, n, k, l, m : inteiro
   nome: vetor [0..9] de caractere
   compra: vetor [0..9] de real
   venda: vetor [0..9] de real
   lucro: vetor [0..9] de real
   lucroT, totalCompra, totalVenda : real
   
Inicio

   escreva("Serao digitados dados de quantos produtos? ")
   leia(n)

   para i de 0 ate n-1 faca
      escreval("Produto ", i+1,":")
      escreva("Nome: ")
      leia(nome[i])
      escreva("Preco de compra: ")
      leia(compra[i])
      escreva("Preco de venda: ")
      leia(venda[i])
   fimpara
   
   para i de 0 ate n-1 faca
      lucroT <- lucroT + (venda[i] - compra[i])
      totalVenda <- totalVenda + venda[i]
      totalCompra <- totalCompra + compra[i]
   fimpara

   para i de 0 ate n-1 faca
      lucro[i] <- ((venda[i] - compra[i]) / compra[i]) * 100
      se lucro[i] < 10 entao
         k <- k + 1
      senao
         se (lucro[i] >= 10) e (lucro[i] <= 20) entao
            l <- l + 1
         senao
            m <- m + 1
         fimse
      fimse
   fimpara
   
   escreval
   escreval("RELATORIO:")
   escreval("Lucro abaixo de 10%: ", k)
   escreval("Lucro entre 10% e 20%: ", l)
   escreval("Lucro acima de 20%: ", m)
   escreval("Valor total de compra: ", totalCompra:5:2)
   escreval("Valor total de venda: ", totalVenda:5:2)
   escreval("Lucro total: ", lucroT:4:2)
   
   
Fimalgoritmo