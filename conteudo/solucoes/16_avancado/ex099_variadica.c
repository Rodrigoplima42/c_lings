// Exercício 99: Quantos você quiser
//
// O printf aceita qualquer quantidade de valores. As reticências fazem isso,
// com a ajuda de stdarg.h:
//
//   va_start(lista, quantos)   começa, depois do último parâmetro com nome
//   va_arg(lista, int)         pega o próximo, que é um int
//   va_end(lista)              termina
//
// A função não tem como saber quantos vieram, então o primeiro parâmetro diz.

#include "teste.h"
#include <stdarg.h>

int somar(int quantos, ...) {
    va_list lista;
    va_start(lista, quantos);
    int soma = 0;
    for (int i = 0; i < quantos; i++) {
        soma += va_arg(lista, int);
    }
    va_end(lista);
    return soma;
}

int main(void) {
    igual(somar(2, 10, 20), 30);
    igual(somar(4, 1, 2, 3, 4), 10);
    igual(somar(0), 0);
    return 0;
}
