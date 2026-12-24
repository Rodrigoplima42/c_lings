// Exercício 51: O ponteiro para lugar nenhum
//
// NULL é o ponteiro que não aponta para nada. Muitas funções o devolvem para
// dizer "não achei". Usar *p com ele derruba o programa.
//
// Se não houver um valor, devolva 0.

#include "teste.h"

int valor_ou_zero(const int *p) {
    if (p == NULL) {
        return 0;
    }
    return *p;
}

int main(void) {
    int x = 7;
    igual(valor_ou_zero(&x), 7);
    igual(valor_ou_zero(NULL), 0);
    return 0;
}
