cod = int(input("Informe um codigo (1, 2, 3) ou 4 para parar: "))
gas = 0
alc = 0
die = 0
while cod != 4:
    if cod == 1:
        alc += 1
    elif cod == 2:
        gas += 1
    elif cod == 3:
        die += 1
    cod = int(input("Informe um codigo (1, 2, 3) ou 4 para parar: "))
print("MUITO OBRIGADO")
print(f"Alcool: {alc}")
print(f"Gasolina: {gas}")
print(f"Diesel: {die}")