// Exercício 78: Pedindo memória
//
// As variáveis de uma função somem com ela. Já a memória pedida com malloc, de
// stdlib.h, dura até você devolvê-la com free. Assim, uma função pode criar um
// array e entregá-lo.
//
// O malloc recebe o tamanho em bytes, e não em itens. O sizeof *v é o tamanho
// de um item de v:
//
//   int *v = malloc(quantos * sizeof *v);
//
// Aqui, a memória pedida é pouca.

#include "teste.h"

int *quadrados(int n) {
    int *v = malloc(n * sizeof *v);
    for (int i = 0; i < n; i++) {
        v[i] = i * i;
    }
    return v;
}

int main(void) {
    int *v = quadrados(5);
    igual(v[0], 0);
    igual(v[4], 16);
    free(v);
    return 0;
}
