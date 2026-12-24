// Exercício 53: Um ponteiro que anda
//
// Somar 1 a um ponteiro o leva ao próximo item, seja qual for o tamanho dele. E
// o nome de um array vale como um ponteiro para o primeiro item, então v + n é
// o endereço logo depois do último.
//
// Faça a soma com um ponteiro que anda de inicio até antes de fim.

#include "teste.h"

int somar(const int *inicio, const int *fim) {
    int soma = 0;
    for (const int *p = inicio; p < fim; p++) {
        soma += *p;
    }
    return soma;
}

int main(void) {
    const int v[] = {10, 20, 30, 40};
    igual(somar(v, v + 4), 100);
    igual(somar(v + 1, v + 3), 50);
    igual(somar(v, v), 0);
    return 0;
}
