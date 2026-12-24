// Exercício 82: Quando não há memória
//
// Se não houver a memória pedida, o malloc devolve NULL. É raro, mas usar esse
// NULL derruba o programa. Em um programa de verdade, confira sempre. Os
// próximos exercícios não conferem, só para ficarem curtos.
//
// Se não der, a função deve devolver NULL também.

#include "teste.h"

int *sequencia(size_t n) {
    int *v = malloc(n * sizeof *v);
    if (v == NULL) {
        return NULL;
    }
    for (size_t i = 0; i < n; i++) {
        v[i] = i + 1;
    }
    return v;
}

int main(void) {
    int *poucos = sequencia(3);
    igual(poucos[2], 3);
    free(poucos);

    // Quatro trilhões de números não cabem em lugar nenhum.
    void *demais = sequencia(4000000000000);
    igual(demais, NULL);
    return 0;
}
