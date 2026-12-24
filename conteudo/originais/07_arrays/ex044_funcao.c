// Exercício 44: O array que perde o tamanho
//
// Quando um array vai para uma função, só chega o endereço da primeira posição.
// Lá dentro, o sizeof não sabe mais quantos itens havia. Por isso, a quantidade
// sempre vai junto, em outro parâmetro.
//
// Mude a função e as chamadas.

#include "teste.h"

int somar(const int v[]) {
    int soma = 0;
    for (int i = 0; i < sizeof v / sizeof v[0]; i++) {
        soma += v[i];
    }
    return soma;
}

int main(void) {
    const int a[] = {1, 2, 3, 4, 5};
    const int b[] = {10, 20};
    igual(somar(a), 15);
    igual(somar(b), 30);
    return 0;
}
