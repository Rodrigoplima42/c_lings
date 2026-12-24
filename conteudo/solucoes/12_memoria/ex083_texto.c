// Exercício 83: Lugar para o zero
//
// Para guardar um texto, a memória precisa caber as letras e também o '\0' do
// fim, que o strlen não conta.
//
// A cópia está ficando apertada. A strdup, de string.h, faz tudo isso sozinha,
// mas aqui a ideia é ver como funciona.

#include "teste.h"

char *duplicar(const char *texto) {
    char *copia = malloc(strlen(texto) + 1);
    strcpy(copia, texto);
    return copia;
}

int main(void) {
    char *bicho = duplicar("tamanduá");
    bicho[0] = 'T';
    igual(bicho, "Tamanduá");
    free(bicho);
    return 0;
}
