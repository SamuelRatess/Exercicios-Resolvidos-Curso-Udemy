n = int(input("Quantos casos de teste serao digitados? "))
coelho = 0
rato = 0
sapo = 0
for i in range(0, n):
    x = int(input("Quantidade de cobaias: "))
    t = input("Tipo de cobaia: ")
    if t == "C" or t == "c":
        coelho += x
    elif t == "R" or t == "r":
        rato += x
    else:
        sapo += x
    
total = coelho + rato + sapo
print()
print("RELATORIO FINAL:")
print(f"Total: {total} cobaias")
print(f"Total de coelhos: {coelho}")
print(f"Total de ratos: {rato}")
print(f"Total de sapos: {sapo}")
porCoelho = (coelho / total) * 100
porRato = (rato / total) * 100
porSapo = (sapo / total) * 100
print(f"Percentual de coelhos: {porCoelho:.2f}")
print(f"Percentual de ratos: {porRato:.2f}")
print(f"Percentual de sapos: {porSapo:.2f}")