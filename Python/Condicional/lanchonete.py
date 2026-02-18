cod = int(input("Codigo do produto comprado: "))
qtd = int(input("Quantidade comprada: "))

if cod == 1:
    preco = 5
elif cod == 2:
    preco = 3.5
elif cod == 3:
    preco = 4.8
elif cod == 4:
    preco = 8.9
elif cod == 5:
    preco = 7.32
else:
    preco = -1

valor = qtd * preco

if preco < 0:
    print("Codigo digitado invalido")
else:
    print(f"Valor a pagar: R$ {valor:.2f}")
