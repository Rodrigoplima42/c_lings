// Exercício 18: E, ou, não
//
// && é "e", || é "ou" e ! é "não". Cada lado precisa ser uma pergunta completa:
// 0 < x < 10 compila, mas não faz o que parece.
//
// A nota só vale se estiver entre 0 e 10, incluindo os dois.

#include "teste.h"

bool nota_valida(int nota) {
    return nota >= 0 || nota <= 10;
}

int main(void) {
    igual(nota_valida(7), true);
    igual(nota_valida(0), true);
    igual(nota_valida(10), true);
    igual(nota_valida(11), false);
    igual(nota_valida(-1), false);
    return 0;
}
