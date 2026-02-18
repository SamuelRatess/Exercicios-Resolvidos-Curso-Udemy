print("Digite as tres distancias:")
n1 = float(input())
n2 = float(input())
n3 = float(input())

if n1 > n2 and n1 > n3:
    maior = n1
elif n2 > n3:
    maior = n2
else:
    maior = n3

print(f"MAIOR DISTANCIA = {maior:.2f}")