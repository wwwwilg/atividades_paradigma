# while
i = 1
while i <= 10:
    print(i)
    i = i + 1

# for
for i in range(1, 11):
    print(i)

# O código original com goto é o mais difícil de ler e entender. Ele exige que o leitor "siga" as setas de desvio (goto loop, goto check), o que torna a lógica do fluxo de execução menos óbvia.
# A lógica do laço está fragmentada em rótulos e comandos de desvio.

# As versões com while e for são claramente mais legíveis.
# O código com while agrupa a condição de repetição e o corpo do laço em um único bloco, deixando claro que se trata de uma repetição. 
# Já a versão com for é a mais concisa e expressiva para este caso específico de laço controlado por contador. 
# Ela comunica a intenção do código de forma direta e sem a necessidade de gerenciar o contador manualmente.

