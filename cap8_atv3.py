def processa_lista(numeros):
    
    print(f"Processando a lista: {numeros}")
    for num in numeros:
        if num == 0:
            print("Número 0 encontrado. Parando a execução.")
            break
        
        if num < 0:
            print(f"Número negativo ({num}) encontrado. Pulando...")
            continue

        if num % 2 == 0:
            print(f"Primeiro número par ({num}) encontrado. Retornando o dobro.")
            return num * 2
    
    print("Nenhum número par encontrado na lista.")
    return None


print(processa_lista([3, 5, 8, -2, 12, 0, 15])) 
print("-" * 20)
print(processa_lista([1, 3, 5, 7, 9])) 
print("-" * 20)
print(processa_lista([1, 2, 0, 4])) 

#A abordagem moderna com break, continue e return é vantajosa porque cada palavra-chave tem um significado semântico claro.

# break interrompe o laço onde ele está.
#continue pula para a próxima iteração do laço.
#return finaliza a função inteira e retorna um valor.

#Essas construções tornam o código mais previsível e modular. 
# Em contraste, o goto pode levar a um código confuso e "espaguete", pois ele permite saltos arbitrários que dificultam o rastreamento da lógica do programa. 
# O uso de goto é considerado uma prática ruim na maioria dos casos, pois quebra a estrutura de controle de fluxo clara e linear dos programas.