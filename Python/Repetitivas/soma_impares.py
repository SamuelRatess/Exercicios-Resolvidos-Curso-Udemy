print("Digite dois numeros:")
n1 = int(input())
n2 = int(input())
x = max(n1, n2)
y = min(n1, n2)
soma = 0
for i in range(y + 1, x):
    if i % 2 != 0:
        soma += i
print(f"SOMA = {soma}") 
