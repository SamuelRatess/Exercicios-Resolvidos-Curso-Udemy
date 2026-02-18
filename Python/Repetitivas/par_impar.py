n = int(input("Quantos numeros voce vai digitar? "))
for i in range(0, n):
    x = int(input("Digite um numero: "))
    if x < 0:
        if x % 2 == 0:
            print("PAR NEGATIVO")
        else:
            print("IMPAR NEGATIVO")
    elif x > 0:
        if x % 2 == 0:
            print("PAR POSITIVO")
        else:
            print("IMPAR POSITIVO")
    else:
        print("NULO")