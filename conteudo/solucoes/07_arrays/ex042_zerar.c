// Exercício 42: Um array cheio de lixo
//
// Um array também nasce com lixo. Com = {0}, todas as posições começam em zero.
//
// Conte quantas vezes saiu cada número do dado.

#include "teste.h"

int main(void) {
    const int dados[] = {3, 6, 3, 1, 3, 6};
    int vezes[7] = {0};

    for (int i = 0; i < 6; i++) {
        vezes[dados[i]]++;
    }

    igual(vezes[3], 3);
    igual(vezes[6], 2);
    igual(vezes[5], 0);
    return 0;
}
