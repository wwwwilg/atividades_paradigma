#include <stdio.h>

void contador() {
    int a = 0; // Variável automática
    static int b = 0; // Variável estática

    a++;
    b++;

    printf("a (automática): %d\n", a);
    printf("b (estática): %d\n\n", b);
}

int main() {
    printf("Chamada 1:\n");
    contador();
    printf("Chamada 2:\n");
    contador();
    printf("Chamada 3:\n");
    contador();
    return 0;
}

/* 
Por que a sempre reinicia do zero, mas b acumula valor entre chamadas?
A variável a é automática. Cada vez que a função contador() é chamada, a variável a é criada do zero na pilha com o valor 0. 
Quando a função termina, a é destruída.

A variável b é estática. Ela é inicializada apenas uma vez, no início da execução do programa. 
Sua memória persiste entre as chamadas da função, então quando a função é chamada novamente, b mantém o valor que tinha na chamada anterior.

Como isso se relaciona com tempo de vida da variável? 
O comportamento da variável a é um exemplo de tempo de vida curto, restrito à execução da função. 
Já o comportamento de b é um exemplo de tempo de vida longo, que dura por toda a execução do programa.
*/
