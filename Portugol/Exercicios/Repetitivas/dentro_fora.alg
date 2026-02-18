Algoritmo "Problema dentro_fora"

Var

   n, i, contFora, contDentro, x : inteiro

Inicio

   escreva("Quantos numeros voce vai digitar? ")
   leia(n)
   
   para i de 1 ate n faca
      escreva("Digite um numero: ")
      leia(x)
      se (x >= 10) e (x <= 20) entao
         contDentro <- contDentro + 1
      senao
         contFora <- contFora + 1
      fimse
   fimpara
   
   escreval(contDentro, " FORA")
   escreval(contFora, " DENTRO")
   
Fimalgoritmo