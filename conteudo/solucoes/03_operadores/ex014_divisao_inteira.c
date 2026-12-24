// Exercício 14: A metade que sumiu
//
// Entre dois int, a divisão joga fora o que vem depois da vírgula: 7 / 2 é 3.
// Se um dos lados for double, a conta é feita com vírgula.
//
// Conserte a média.

#include "teste.h"

double media(int a, int b) {
    return (a + b) / 2.0;
}

int main(void) {
    igual(media(4, 6), 5.0);
    igual(media(7, 8), 7.5);
    return 0;
}
