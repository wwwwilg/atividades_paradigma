#include <stdio.h>

int main() {
    int opcao;
    int num;

    printf("Menu de Opcoes:\n");
    printf("1. Calcular o quadrado de um numero.\n");
    printf("2. Calcular o fatorial de um numero.\n");
    printf("3. Sair do programa.\n");
    printf("Digite sua opcao: ");
    scanf("%d", &opcao);

    switch (opcao) {
        case 1:
            printf("Digite um numero: ");
            scanf("%d", &num);
            printf("O quadrado de %d e %d\n", num, num * num);
            break;
        case 2:
            printf("Digite um numero: ");
            scanf("%d", &num);
            if (num < 0) {
                printf("Fatorial nao pode ser calculado para numeros negativos.\n");
            } else {
                long long fatorial = 1;
                for (int i = 2; i <= num; i++) {
                    fatorial *= i;
                }
                printf("O fatorial de %d e %lld\n", num, fatorial);
            }
            break;
        case 3:
            printf("Saindo do programa.\n");
            break;
        default:
            printf("Opcao invalida.\n");
            break;
    }
    return 0;
}

// A solução em C utilizando switch/case é mais clara para este cenário. 
// A estrutura switch é projetada especificamente para tratar múltiplos caminhos de execução com base no valor de uma única variável. 
// Isso torna o código mais organizado e fácil de ler, pois cada case representa uma opção clara.
// No entanto, é importante lembrar que o switch em C só funciona com tipos inteiros.
