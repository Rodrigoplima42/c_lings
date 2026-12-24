// Exercício 35: O C lê de cima para baixo
//
// Uma função só pode ser usada depois de ser conhecida. O protótipo é a
// primeira linha dela com um ponto e vírgula no lugar do corpo, e serve de
// aviso:
//
//   int soma(int a, int b);
//
// O main usa uma função que só aparece depois. Avise antes, sem mudar nada de
// lugar.

#include "teste.h"

int dobro(int n);

int main(void) {
    igual(dobro(4), 8);
    return 0;
}

int dobro(int n) {
    return n * 2;
}
