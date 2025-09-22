#include <stdio.h>
#include <string.h>

#define TAM 5

// Definição da struct Livro
typedef struct {
    char titulo[100];
    char autor[100];
    int anoPublicacao;
} Livro;

int WinMain() {
    // Array de 5 inteiros inicializado
    int numeros[TAM] = {10, 20, 30, 40, 50};

    // Inicialização de um objeto Livro
    Livro livro1;
    strcpy(livro1.titulo, "O Senhor dos Aneis");
    strcpy(livro1.autor, "J.R.R. Tolkien");
    livro1.anoPublicacao = 1954;

    // Imprime apenas o título do livro adicionado
    printf("Titulo do livro: %s ", livro1.titulo);

    // Imprime o conteúdo do array entre colchetes
    printf("[");
    for (int i = 0; i < TAM; i++) {
        printf("%d", numeros[i]);
        if (i < TAM - 1) {
            printf(",");
        }
    }
    printf("]\n");

    return 0;
}