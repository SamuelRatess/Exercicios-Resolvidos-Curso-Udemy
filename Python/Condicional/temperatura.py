escala = input("Voce vai digitar a temperatura em qual escala (C/F)? ")

if escala == "F" or escala == "f":
    tempF = float(input("Digite a temperatura em Fahrenheit: "))
    tempC = 5 / 9 * (tempF - 32)
    print(f"Temperatura equivalente em Celsius: {tempC:.2f}")
elif escala == "C" or escala == "c":
    tempC = float(input("Digite a temperatura em Celsius: "))
    tempF = (tempC * 9 / 5) + 32
    print(f"Temperatura equivalente em Fahrenheit: {tempF:.2f}")
else:
    print("ESCALA NAO IDENTIFICADA")