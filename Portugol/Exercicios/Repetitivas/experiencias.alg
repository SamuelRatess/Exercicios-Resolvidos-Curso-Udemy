Algoritmo "Problema experiencias"

Var

   n, i, quantidade, quantidadeRato, quantidadeSapo, quantidadeCoelho : inteiro
   tipos : caractere
   total : inteiro
   percSapo, percRato, percCoelho : real
   
Inicio

   escreva("Quantos casos de teste serao digitados? ")
   leia(n)
   
   para i de 1 ate n faca
   
      escreva("Quantidade de cobaias: ")
      leia(quantidade)
      escreva("Tipo de cobaia: ")
      leia(tipos)
      se tipos = "c" entao
         quantidadeCoelho <- quantidadeCoelho + quantidade
      senao
         se tipos = "s" entao
            quantidadeSapo <- quantidadeSapo + quantidade
         senao
            quantidadeRato <- quantidadeRato + quantidade
         fimse
      fimse
   fimpara

   total <- quantidadeRato + quantidadeSapo + quantidadeCoelho
   escreval
   escreval("RELATORIO FINAL:")
   escreval("Total: ", total, " cobaias")
   escreval("Total de coelhos: ", quantidadeCoelho)
   escreval("Total de ratos: ", quantidadeRato)
   escreval("Total de sapos: ", quantidadeSapo)
   
   percRato <- (quantidadeRato / total ) * 100
   percSapo <- (quantidadeSapo / total ) * 100
   percCoelho <- (quantidadeCoelho / total ) * 100
   
   escreval("Percentual de coelhos: ", percCoelho:5:2)
   escreval("Percentual de ratos: ", percRato:5:2)
   escreval("Percentual de sapos: ", percSapo:5:2)

Fimalgoritmo