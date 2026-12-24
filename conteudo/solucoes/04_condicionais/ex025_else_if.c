// Exercício 25: Uma pergunta de cada vez
//
// Em uma sequência de if e else if, só o primeiro que for verdadeiro acontece.
// A ordem importa.
//
// Quem tira 9 devia receber A.

#include "teste.h"

char conceito(int nota) {
    if (nota >= 9) {
        return 'A';
    } else if (nota >= 7) {
        return 'B';
    } else if (nota >= 5) {
        return 'C';
    } else {
        return 'D';
    }
}

int main(void) {
    igual(conceito(9), 'A');
    igual(conceito(8), 'B');
    igual(conceito(5), 'C');
    igual(conceito(2), 'D');
    return 0;
}
