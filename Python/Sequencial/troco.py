preco = float(input("Preço unitário do produto: "))
qtd = int(input("Quantidade comprada: "))
dinheiro = float(input("Dinheiro recebido: "))
valor = preco * qtd
troco = dinheiro - valor

print(f"TROCO = {troco:.2f}")