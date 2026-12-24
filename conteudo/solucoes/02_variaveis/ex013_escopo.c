// Exercício 13: Cada chave, um mundo
//
// Uma variável só existe dentro das chaves em que foi declarada. Quando elas
// fecham, a variável some.
//
// O desconto é declarado no lugar errado, e a última linha não o alcança.
// Mude-o de lugar.

#include "teste.h"

double preco_final(double preco, bool cliente_antigo) {
    double desconto = 0;
    if (cliente_antigo) {
        desconto = 10;
    }
    return preco - desconto;
}

int main(void) {
    igual(preco_final(100, true), 90.0);
    igual(preco_final(100, false), 100.0);
    return 0;
}
