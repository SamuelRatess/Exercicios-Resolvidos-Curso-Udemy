n = int(input("Digite o valor de N: "))
mult = 1
for i in range(1, n + 1):
    mult *= i
print(f"FATORIAL = {mult}")