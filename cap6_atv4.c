#include <stdio.h>
#include <string.h>

struct Livro {
    char titulo[50];
    char autor[50];
    int anoPublicacao;
};

int main() {
    int numeros[5] = {10, 20, 30, 40, 50};
    printf("Array de inteiros: %d\n", numeros[2]); // Acessando o terceiro elemento

    struct Livro livro1;
    strcpy(livro1.titulo, "O Senhor dos Aneis");
    strcpy(livro1.autor, "J.R.R. Tolkien");
    livro1.anoPublicacao = 1954;

    printf("Titulo do livro: %s\n", livro1.titulo);
    
    return 0;
}

// Qual a diferença entre um array e um registro/objeto?
// Um array é um conjunto de elementos homogêneos (do mesmo tipo de dados), acessados por índice numérico. 
// É ideal para armazenar listas de valores simples.

// Um registro/objeto é um agrupamento de dados heterogêneos (podem ser de tipos diferentes), acessados por nomes de campos. 
// Ele representa uma única "entidade" ou "estrutura", como um livro, uma pessoa ou um carro.
