// Exercício 59: Contando até o zero
//
// strlen diz quantos caracteres há antes do '\0'. Ele não guarda essa
// informação em lugar nenhum: conta de novo a cada vez.
//
// Escreva a sua versão, sem usar a strlen.

#include "teste.h"

int tamanho(const char *texto) {
    int n = 0;
    while (texto[n] != '\0') {
        n++;
    }
    return n;
}

int main(void) {
    igual(tamanho("gato"), 4);
    igual(tamanho("a"), 1);
    igual(tamanho(""), 0);
    return 0;
}
