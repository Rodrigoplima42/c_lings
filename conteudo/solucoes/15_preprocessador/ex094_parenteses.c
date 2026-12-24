// Exercício 94: A conta que muda de ordem
//
// Um #define pode receber parâmetros, como uma função. Só que ele troca texto,
// e não valores: em DOBRO(3 + 1), o x é 3 + 1, sem ninguém ter somado. A conta
// final pode sair em outra ordem.
//
// A defesa são parênteses em volta de cada parâmetro e do todo.

#include "teste.h"

#define DOBRO(x) ((x) * 2)

int main(void) {
    igual(DOBRO(5), 10);
    igual(DOBRO(3 + 1), 8);
    igual(100 / DOBRO(5), 10);
    return 0;
}
