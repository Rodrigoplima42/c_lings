// Exercício 80: Memória já zerada
//
// A memória do malloc vem com lixo. calloc recebe a quantidade e o tamanho de
// cada item, separados, e entrega tudo zerado.
//
// Conte quantas vezes cada letra aparece.

#include "teste.h"

int *contar_letras(const char *texto) {
    int *vezes = malloc(26 * sizeof *vezes);
    for (int i = 0; texto[i] != '\0'; i++) {
        vezes[texto[i] - 'a']++;
    }
    return vezes;
}

int main(void) {
    int *vezes = contar_letras("banana");
    igual(vezes['a' - 'a'], 3);
    igual(vezes['b' - 'a'], 1);
    igual(vezes['z' - 'a'], 0);
    free(vezes);
    return 0;
}
