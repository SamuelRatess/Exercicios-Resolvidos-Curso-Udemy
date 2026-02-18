Algoritmo "Problema troco verificados"

Var

   quantidade : inteiro
   unitario, recebido, troco, falta : real

Inicio

   escreva("Preço unitário do produto: ")
   leia(unitario)
   escreva("Quantidade comprada: ")
   leia(quantidade)
   escreva("Dinheiro recebido: ")
   leia(recebido)

   se (unitario * quantidade) > recebido entao
      falta <- (unitario * quantidade) - recebido
      escreva("DINHEIRO INSUFICIENTE. FALTAM ", falta:5:2, " REAIS")
   senao
      troco <- recebido - (unitario * quantidade)
      escreva("TROCO = ", troco:5:2)
   fimse

Fimalgoritmo