n = int(input("Quantas pessoas serao digitadas? "))
nomes = [0 for x in range(n)]
idades = [0 for x in range(n)]
alturas = [0 for x in range(n)]

soma = 0

for i in range(0, n):
    print(f"Dados da {i + 1}a pessoa:")
    nomes[i] = input("Nome: ")
    idades[i] = int(input("Idade: "))
    alturas[i] = float(input("Altura: "))

for i in range(0, n):
    soma += alturas[i]
media = soma / n
print()
print(f"Altura media: {media:.2f}")

p = 0
for i in range(0, n):
    if idades[i] < 16:
        p += 1
menos = (p / n) * 100
print(f"Pessoas com menos de 16 anos: {menos:.1f}%")
for i in range(0, n):
    if idades[i] < 16:
        print(nomes[i])
