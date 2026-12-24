// Exercício 46: Um array não recebe outro
//
// Entre arrays, o = não funciona. Copie item por item, ou use a memcpy, de
// string.h, que copia uma quantidade de bytes:
//
//   memcpy(destino, origem, sizeof destino);
//
// Faça a cópia.

#include "teste.h"

int main(void) {
    int original[3] = {1, 2, 3};
    int copia[3];

    memcpy(copia, original, sizeof copia);

    original[0] = 99;
    igual(copia[0], 1);
    igual(copia[1], 2);
    igual(copia[2], 3);
    return 0;
}
