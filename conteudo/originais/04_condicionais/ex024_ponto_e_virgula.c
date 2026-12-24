// Exercício 24: O if que não faz nada
//
// Um ponto e vírgula sozinho é uma instrução vazia. Logo depois de um if, ele é
// tudo o que o if controla.
//
// Ache o que sobra.

#include "teste.h"

int absoluto(int n) {
    if (n < 0);
    {
        n = -n;
    }
    return n;
}

int main(void) {
    igual(absoluto(-5), 5);
    igual(absoluto(5), 5);
    return 0;
}
