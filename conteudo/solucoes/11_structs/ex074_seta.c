// Exercício 74: A seta
//
// Um struct também chega a uma função como cópia. Para mudar o original, passe
// o endereço dele. Com um ponteiro, uma seta chega ao campo:
//
//   conta->saldo   o mesmo que (*conta).saldo
//
// O depósito está se perdendo.

#include "teste.h"

typedef struct {
    char dono[30];
    int saldo;
} Conta;

void depositar(Conta *conta, int valor) {
    conta->saldo += valor;
}

int main(void) {
    Conta ana = {"Ana", 100};
    depositar(&ana, 50);
    igual(ana.saldo, 150);
    return 0;
}
