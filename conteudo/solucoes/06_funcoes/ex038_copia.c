// Exercício 38: A função recebe uma cópia
//
// Os parâmetros são cópias. Mudar um deles não muda a variável de quem chamou.
// Para levar um resultado de volta, devolva-o com return.
//
// O saldo não muda. Faça a função devolver o novo.

#include "teste.h"

int depositar(int saldo, int valor) {
    return saldo + valor;
}

int main(void) {
    int saldo = 100;
    saldo = depositar(saldo, 50);
    igual(saldo, 150);
    return 0;
}
