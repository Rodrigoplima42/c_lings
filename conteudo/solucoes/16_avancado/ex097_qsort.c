// Exercício 97: Em que ordem?
//
// qsort, de stdlib.h, ordena qualquer array. Ela não sabe o que há nele, então
// pede uma função que compara dois itens e devolve um número negativo se o
// primeiro vem antes, positivo se vem depois e 0 se tanto faz.
//
// Os itens chegam como const void *, um ponteiro sem tipo. Converta-o para o
// tipo certo antes de ler. A função está comparando os endereços, e não os
// valores.

#include "teste.h"

int comparar(const void *a, const void *b) {
    int x = *(const int *)a;
    int y = *(const int *)b;
    return (x > y) - (x < y);
}

int main(void) {
    int v[] = {30, -5, 12, 7};
    qsort(v, 4, sizeof v[0], comparar);
    igual(v[0], -5);
    igual(v[1], 7);
    igual(v[2], 12);
    igual(v[3], 30);
    return 0;
}
