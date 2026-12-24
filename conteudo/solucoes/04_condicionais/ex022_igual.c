// Exercício 22: Um = ou dois?
//
// Em C, = guarda um valor, e == compara. O perigo é que if (x = 5) também é C
// válido: guarda 5 em x e, como 5 não é 0, vale como verdadeiro.
//
// O gcc desconfiou. Conserte.

#include "teste.h"

bool ganhou(int dado) {
    if (dado == 6) {
        return true;
    }
    return false;
}

int main(void) {
    igual(ganhou(6), true);
    igual(ganhou(2), false);
    return 0;
}
