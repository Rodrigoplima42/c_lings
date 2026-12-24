// Exercício 54: Quem anda, o ponteiro ou o valor?
//
// Em *p++, o ++ vale para o ponteiro, que passa para o próximo item. Para somar
// 1 no valor, os parênteses são necessários.
//
// Faça a visita ser contada.

#include "teste.h"

void visitar(int *visitas) {
    (*visitas)++;
}

int main(void) {
    int visitas = 0;
    visitar(&visitas);
    visitar(&visitas);
    igual(visitas, 2);
    return 0;
}
