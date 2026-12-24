// Exercício 44: O array que perde o tamanho
//
// Quando um array vai para uma função, só chega o endereço da primeira posição.
// Lá dentro, o sizeof não sabe mais quantos itens havia. Por isso, a quantidade
// sempre vai junto, em outro parâmetro.
//
// Mude a função e as chamadas.

#include "teste.h"

int somar(const int v[], int n) {
    int soma = 0;
    for (int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int main(void) {
    const int a[] = {1, 2, 3, 4, 5};
    const int b[] = {10, 20};
    igual(somar(a, 5), 15);
    igual(somar(b, 2), 30);
    return 0;
}
