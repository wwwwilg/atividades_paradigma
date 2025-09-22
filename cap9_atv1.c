#include <stdio.h>

void dobrar_por_valor(int x) {
    x = x * 2;
    printf("Dentro da funcao (por valor): x = %d\n", x);
}


void dobrar_por_referencia(int *x) {
    *x = (*x) * 2;
    printf("Dentro da funcao (por referencia): *x = %d\n", *x);
}

int main() {
    int num = 10;

    
    printf("--- Chamada por Valor ---\n");
    printf("Antes da funcao: num = %d\n", num);
    dobrar_por_valor(num);
    printf("Depois da funcao: num = %d\n", num);

    printf("\n");

    
    printf("--- Chamada por Referencia ---\n");
    printf("Antes da funcao: num = %d\n", num);
    dobrar_por_referencia(&num);
    printf("Depois da funcao: num = %d\n", num);

    return 0;
}

// Qual a diferença observada entre as duas versões? 
// Na versão por valor, o valor da variável num permanece inalterado após a chamada da função dobrar_por_valor. 
// Na versão por referência, o valor da variável num é alterado para 20 após a chamada da função dobrar_por_referencia.

// Por que o valor da variável só se altera na versão por referência? 
// Na passagem por valor, a função dobrar_por_valor trabalha com uma cópia local de num.
// A alteração x = x * 2 afeta apenas essa cópia, que é descartada quando a função termina. 
// Na passagem por referência, a função dobrar_por_referencia recebe o endereço de num.
// O operador de desreferenciação * acessa o valor no endereço original, permitindo que a função modifique a variável real, não apenas uma cópia.

// Relacione essa diferença com as estratégias de passagem de parâmetros discutidas no Capítulo 9: 
// A diferença exemplifica as duas estratégias fundamentais de passagem de parâmetros. 
// A passagem por valor é segura e evita efeitos colaterais, mas não permite que a função retorne múltiplos valores ou modifique variáveis externas. A passagem por referência é mais eficiente para dados grandes (evitando a cópia completa) e é a única forma de permitir que um subprograma altere as variáveis do chamador.
