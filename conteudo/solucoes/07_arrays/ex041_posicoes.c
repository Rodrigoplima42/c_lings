// Exercício 41: A primeira posição é a 0
//
// Um array guarda vários valores do mesmo tipo, lado a lado. As posições
// começam em 0: em um array de 5 valores, elas vão de 0 a 4.
//
// O programa deve mostrar o primeiro e o último.
//
// Saída esperada:
//   primeira: 21
//   última: 27

#include <stdio.h>

int main(void) {
    int temperaturas[5] = {21, 25, 19, 30, 27};

    printf("primeira: %d\n", temperaturas[0]);
    printf("última: %d\n", temperaturas[4]);
    return 0;
}
