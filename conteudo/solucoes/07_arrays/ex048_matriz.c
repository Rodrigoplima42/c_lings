// Exercício 48: Linhas e colunas
//
// Um array pode ter duas dimensões: int m[2][3] tem 2 linhas e 3 colunas, e
// m[linha][coluna] pega um valor. Ao passá-la para uma função, só a primeira
// dimensão pode ficar vazia.
//
// Some só uma linha.

#include "teste.h"

int somar_linha(const int m[][3], int linha) {
    int soma = 0;
    for (int coluna = 0; coluna < 3; coluna++) {
        soma += m[linha][coluna];
    }
    return soma;
}

int main(void) {
    const int notas[2][3] = {
        {7, 8, 9},
        {5, 6, 4},
    };
    igual(somar_linha(notas, 0), 24);
    igual(somar_linha(notas, 1), 15);
    return 0;
}
