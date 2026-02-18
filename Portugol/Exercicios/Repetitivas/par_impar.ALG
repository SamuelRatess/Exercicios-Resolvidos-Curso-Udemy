Algoritmo "Problema par_impar"

Var

   n, x, i : inteiro
   parImpar, posiNega : caractere
Inicio

   escreva("Quantos numeros voce vai digitar? ")
   leia(n)
   
   para i de 1 ate n faca
        escreva("Digite um numero: ")
        leia(x)
        se x > 0 entao
           posiNega <- "POSITIVO"
        senao
           se x < 0 entao
              posiNega <- "NEGATIVO"
           senao
              posiNega <- ""
           fimse
        fimse
        se (x % 2 = 0) e (x <> 0) entao
           parImpar <- "PAR"
        senao
           se x % 2 <> 0 entao
              parImpar <- "IMPAR"
           senao
              parImpar <- "NULO"
           fimse
        fimse
        escreval(parImpar, " ", posiNega)
   fimpara

Fimalgoritmo