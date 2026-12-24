// Exercício 21: Ligando e desligando bits
//
// Os números são feitos de bits, e dá para mexer em cada um:
//
//   1u << n        um número só com o bit n ligado
//   x | (1u << n)  liga o bit n de x
//   x & (1u << n)  vale 0 se o bit n estiver desligado
//
// O u quer dizer sem sinal, o mais seguro para isso. Aqui, cada bit guarda uma
// permissão. Complete as duas funções.

#include "teste.h"

unsigned dar(unsigned permissoes, int n) {
    return permissoes | (1u << n);
}

bool tem(unsigned permissoes, int n) {
    return (permissoes & (1u << n)) != 0;
}

int main(void) {
    unsigned p = 0;
    p = dar(p, 0);
    p = dar(p, 3);

    igual(p, 9);
    igual(tem(p, 3), true);
    igual(tem(p, 1), false);
    igual(dar(p, 3), 9);
    return 0;
}
