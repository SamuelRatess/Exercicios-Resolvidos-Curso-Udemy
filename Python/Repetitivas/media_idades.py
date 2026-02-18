print("Digite as idades:")
i = 0
soma = 0
x = int(input())

if x < 0:
    print("IMPOSSIVEL CALCULAR")
else:
    while x > 0:
        soma += x
        i += 1
        x = int(input())
    media = soma / i
    print(f"MEDIA = {media:.2f}")

