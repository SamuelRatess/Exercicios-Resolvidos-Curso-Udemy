Algoritmo "Problema troco"

Var

   uni, dinheiro, troco : real
   qtd : inteiro

Inicio

   escreva("Preço unitário do produto: ")
   leia(uni)
   escreva("Quantidade comprada: ")
   leia(qtd)
   escreva("Dinheiro recebido: ")
   leia(dinheiro)
   

   troco <- dinheiro - (qtd * uni)
   
   escreva("TROCO = ", troco:5:2)

Fimalgoritmo