Algoritmo "Problema combustivel"

Var

   num, gasolina, diesel, alcool : inteiro

Inicio

   gasolina <- 0
   diesel <- 0
   alcool <- 0
   
   escreva("Informe um codigo (1, 2, 3) ou 4 para parar: ")
   leia(num)
   
   enquanto (num <> 4) faca
      escolha num
      caso 1
         alcool <- alcool + 1
      caso 2
         gasolina <- gasolina + 1
      caso 3
         diesel <- diesel + 1
      fimescolha
      escreva("Informe um codigo (1, 2, 3) ou 4 para parar: ")
      leia(num)
   fimenquanto
   
   escreval("MUITO OBRIGADO")
   escreval("Alcool: ", alcool)
   escreval("Gasolina: ", gasolina)
   escreval("Diesel: ", diesel)


Fimalgoritmo