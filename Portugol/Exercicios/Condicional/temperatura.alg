Algoritmo "Problema temperatura"

Var

   escala : caractere
   fahrenheit, celsius : real
Inicio

   escreva("Voce vai digitar a temperatura em qual escala (C/F)? ")
   leia(escala)
   
   se (escala = "C") ou (escala = "c") entao
      escreva("Digite a temperatura em Celsius: ")
      leia(celsius)
      fahrenheit <- (celsius * 9 / 5 + 32
      escreval("Temperatura equivalente em Fahrenheit: ", fahrenheit:5:2)
   senao
      se (escala = "F") ou (escala = "f") entao
         escreva("Digite a temperatura em Fahrenheit: ")
         leia(fahrenheit)
         celsius <- 5 / 9 * (fahrenheit - 32)
         escreval("Temperatura equivalente em Celsius: ", celsius:5:2)
      senao
         escreval("Escala Digitada invalida!")
      fimse
   fimse

Fimalgoritmo