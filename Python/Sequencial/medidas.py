import math

a = float(input("Digite a medida A: "))
b = float(input("Digite a medida B: "))
c = float(input("Digite a medida C: "))

areaQuad = math.pow(a, 2.0)
areaTrian = a * b / 2.0
areaTrap = (a + b) * c / 2.0

print(f"AREA DO QUADRADO = {areaQuad:.4f}")
print(f"AREA DO TRIANGULO = {areaTrian:.4f}")
print(f"AREA DO TRAPEZIO = {areaTrap:.4f}")