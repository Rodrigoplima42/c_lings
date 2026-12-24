// Exercício 55: Prometo só olhar
//
// Um const int *p permite ler o que está no endereço, mas não mudar. Em um
// parâmetro, é uma promessa: quem chama sabe que a função não vai mexer nos
// dados dele.
//
// Esta função só lê, mas não prometeu, e por isso não aceita um array const.

#include "teste.h"

int contar_pares(const int *v, int n) {
    int pares = 0;
    for (int i = 0; i < n; i++) {
        if (v[i] % 2 == 0) {
            pares++;
        }
    }
    return pares;
}

int main(void) {
    const int v[] = {1, 2, 3, 4, 6};
    igual(contar_pares(v, 5), 3);
    return 0;
}
