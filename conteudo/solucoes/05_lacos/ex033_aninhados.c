// Exercício 33: Um laço dentro do outro
//
// Para cada volta do laço de fora, o de dentro roda inteiro.
//
// Desenhe a escada: um # na primeira linha, dois na segunda, e assim por
// diante.
//
// Saída esperada:
//   #
//   ##
//   ###
//   ####

#include <stdio.h>

int main(void) {
    for (int linha = 1; linha <= 4; linha++) {
        for (int coluna = 1; coluna <= linha; coluna++) {
            printf("#");
        }
        printf("\n");
    }
    return 0;
}
