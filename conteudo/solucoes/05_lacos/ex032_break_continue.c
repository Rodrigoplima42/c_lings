// Exercício 32: Parar e pular
//
// break sai do laço na hora. continue pula para a próxima volta.
//
// Some os números até achar um 0, que marca o fim, mas ignore os negativos.

#include "teste.h"

int somar(const int *numeros) {
    int soma = 0;
    for (int i = 0;; i++) {
        if (numeros[i] == 0) {
            break;
        }
        if (numeros[i] < 0) {
            continue;
        }
        soma += numeros[i];
    }
    return soma;
}

int main(void) {
    const int a[] = {5, -2, 3, 0, 99};
    const int b[] = {1, 1, 1, 1, 1, 1, 0};
    igual(somar(a), 8);
    igual(somar(b), 6);
    return 0;
}
