inicial = int(input("Hora inicial: ")) 
final = int(input("Hora final: ")) 
if inicial >= final:
    final += 24
tempo = final - inicial
print(f"O JOGO DUROU {tempo} HORA(S)")