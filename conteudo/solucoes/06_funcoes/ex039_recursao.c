// Exercício 39: A função que chama a si mesma
//
// Uma função pode resolver um problema chamando a si mesma com um problema
// menor. Sempre precisa haver um caso que não chama de novo, ou ela não para.
//
// O fatorial de 4 é 4 * 3 * 2 * 1. O de 0 é 1.

#include "teste.h"

long long fatorial(int n) {
    if (n == 0) {
        return 1;
    }
    return n * fatorial(n - 1);
}

int main(void) {
    igual(fatorial(0), 1);
    igual(fatorial(4), 24);
    igual(fatorial(15), 1307674368000);
    return 0;
}
