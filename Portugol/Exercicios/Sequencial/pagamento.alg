Algoritmo "Problema pagamento"

Var

      nome : caractere
      val, pag : real
      hrs : inteiro

Inicio

      escreva("Nome: ")
      leia(nome)
      escreva("Valor por hora: ")
      leia(val)
      escreva("Horas trabalhadas: ")
      leia(hrs)
      
      pag <- val * hrs
      
      escreval("O pagamento para ", nome, " deve ser ", pag:8:2)

Fimalgoritmo