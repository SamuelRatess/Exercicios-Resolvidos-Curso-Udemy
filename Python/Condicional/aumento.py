salario = float(input("Digite o salario da pessoa: "))

if salario <= 1000:
    perc = 1.2
elif salario <= 3000:
    perc = 1.15
elif salario <= 8000:
    perc = 1.1
else:
    perc = 1.05

novoSalario = salario * perc
aumento = novoSalario - salario
porcentagem = (perc * 100) - 100

print(f"Novo salario = R$ {novoSalario:.2f}")
print(f"Aumento = R$ {aumento:.2f}")
print(f"Porcentagem = {porcentagem:.0f} %")
