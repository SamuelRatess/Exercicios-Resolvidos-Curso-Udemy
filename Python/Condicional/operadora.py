tempo = int(input("Digite a quantidade de minutos: "))
if tempo <= 100:
    valor = 50
else:
    valor = ((tempo - 100) * 2) + 50
print(f"Valor a pagar: R$ {valor:.2f}")