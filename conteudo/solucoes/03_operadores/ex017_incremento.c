// Exercício 17: Antes ou depois
//
// n++ e ++n somam 1 em n. A diferença é o valor que a expressão devolve: n++
// devolve o antigo, e ++n, o novo.
//
// A senha chamada deve ser a que vem depois da última.

#include "teste.h"

int ultima = 0;

int chamar_proxima(void) {
    return ++ultima;
}

int main(void) {
    igual(chamar_proxima(), 1);
    igual(chamar_proxima(), 2);
    igual(ultima, 2);
    return 0;
}
