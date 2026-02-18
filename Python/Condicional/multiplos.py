print("Digite dois numeros inteiros:")
x = int(input())
y = int(input())

if x > y:
    temp = x
    x = y
    y = temp

if y % x == 0:
    print("Sao multiplos")
else:
    print("Nao sao multiplos")