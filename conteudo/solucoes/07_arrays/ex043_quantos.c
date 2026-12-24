// Exercício 43: Quantos valores há aqui?
//
// Um array não tem um jeito pronto de dizer o próprio tamanho. A conta é o
// espaço que ele ocupa dividido pelo espaço de um item:
//
//   sizeof v / sizeof v[0]
//
// Sozinho, sizeof dá o tamanho em bytes, que não é o que este programa quer.

#include "teste.h"

int main(void) {
    const int primos[] = {2, 3, 5, 7, 11, 13};
    int quantos = sizeof primos / sizeof primos[0];

    igual(quantos, 6);
    igual(primos[quantos - 1], 13);
    return 0;
}
