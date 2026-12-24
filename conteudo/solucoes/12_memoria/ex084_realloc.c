// Exercício 84: Mudança de endereço
//
// realloc muda o tamanho de uma memória já pedida e conserva o que havia nela.
// Às vezes não há espaço ao lado, e ela vai parar em outro lugar. Por isso, o
// realloc devolve o endereço novo, e o antigo deixa de valer.
//
// O endereço novo está sendo ignorado.

#include "teste.h"

int main(void) {
    int *v = malloc(2 * sizeof *v);
    v[0] = 10;
    v[1] = 20;

    v = realloc(v, 3 * sizeof *v);
    v[2] = 30;

    igual(v[0] + v[1] + v[2], 60);
    free(v);
    return 0;
}
