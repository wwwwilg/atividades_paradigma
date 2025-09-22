import math


print("Menu de Opcoes:")
print("1. Calcular o quadrado de um numero.")
print("2. Calcular o fatorial de um numero.")
print("3. Sair do programa.")

opcao = int(input("Digite sua opcao: "))

if opcao == 1:
    num = int(input("Digite um numero: "))
    print(f"O quadrado de {num} e {num * num}")
elif opcao == 2:
    num = int(input("Digite um numero: "))
    if num < 0:
        print("Fatorial nao pode ser calculado para numeros negativos.")
    else:
        fatorial = 1
        for i in range(2, num + 1):
            fatorial *= i
        print(f"O fatorial de {num} e {fatorial}")
elif opcao == 3:
    print("Saindo do programa.")
else:
    print("Opcao invalida.")

# A solução em Python com if/elif/else é perfeitamente funcional, mas pode se tornar menos legível se houver um grande número de opções. 
# A repetição da variável na condição (if opcao == 1, elif opcao == 2, etc.) é uma desvantagem em relação à clareza do switch/case. 
# Em linguagens como Python, onde não há uma estrutura switch nativa, if/elif/else é a abordagem padrão.