preco = float(input("Preço unitário do produto: "))
qtd = int(input("Quantidade comprada: "))
dinheiro = float(input("Dinheiro recebido: "))
valor = preco * qtd

if dinheiro < valor:
    troco = valor - dinheiro 
    print(f"DINHEIRO INSUFICIENTE. FALTAM {troco:.2f} REAIS")
else:
    troco = dinheiro - valor
    print(f"TROCO = {troco:.2f}")   

