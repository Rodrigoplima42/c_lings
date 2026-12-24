// Exercício 61: Letra por letra
//
// Um texto é percorrido como qualquer array, só que a condição para parar é ter
// chegado ao '\0'.
//
// Conte quantas vezes uma letra aparece.

#include "teste.h"

int contar(const char *texto, char letra) {
    int vezes = 0;
    for (int i = 0; texto[i] != '\0'; i++) {
        if (texto[i] == letra) {
            vezes++;
        }
    }
    return vezes;
}

int main(void) {
    igual(contar("banana", 'a'), 3);
    igual(contar("banana", 'n'), 2);
    igual(contar("", 'a'), 0);
    return 0;
}
