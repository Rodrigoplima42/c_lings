// Exercício 79: Quem pede devolve
//
// Para cada malloc, um free. Sem ele, a memória fica ocupada até o programa
// acabar. Em um programa que fica dias aberto, como um servidor, ela vai se
// esgotando. É o chamado vazamento.
//
// Devolva a memória.

#include "teste.h"

int main(void) {
    int n = 4;
    double *notas = malloc(n * sizeof *notas);
    double soma = 0;
    for (int i = 0; i < n; i++) {
        notas[i] = 5 + i;
        soma += notas[i];
    }

    igual(soma / n, 6.5);
    free(notas);
    return 0;
}
