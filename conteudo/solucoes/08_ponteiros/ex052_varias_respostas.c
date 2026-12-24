// Exercício 52: Mais de um resultado
//
// Um return devolve um valor só. Para devolver mais, a função recebe endereços
// onde guardar os outros. O scanf faz assim.
//
// Guarde o menor e o maior nos lugares indicados.

#include "teste.h"

void extremos(const int v[], int n, int *menor, int *maior) {
    *menor = v[0];
    *maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] < *menor) *menor = v[i];
        if (v[i] > *maior) *maior = v[i];
    }
}

int main(void) {
    const int v[] = {4, 9, 1, 6};
    int menor, maior;
    extremos(v, 4, &menor, &maior);
    igual(menor, 1);
    igual(maior, 9);
    return 0;
}
