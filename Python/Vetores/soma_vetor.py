n = int(input("Quantos numeros voce vai digitar? "))
vetor = [0 for x in range(n)]
soma = 0
for i in range(0, n):
    vetor[i] = float(input("Digite um numero: "))
    soma += vetor[i]

print()
print("VALORES = ", end = "")
for i in range(0, n):
    print(f"{vetor[i]:.1f} ", end = "")
print()
print(f"SOMA = {soma:.2f}")
print(f"MEDIA = {soma / n:.2f}")