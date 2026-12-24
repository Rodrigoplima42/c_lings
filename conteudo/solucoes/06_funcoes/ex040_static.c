// Exercício 40: Uma variável que se lembra
//
// Uma variável comum nasce de novo a cada chamada. Com static, ela nasce uma
// vez só e guarda o valor de uma chamada para a outra.
//
// Faça a função contar quantas vezes foi chamada.

#include "teste.h"

int contar(void) {
    static int vezes = 0;
    vezes++;
    return vezes;
}

int main(void) {
    igual(contar(), 1);
    igual(contar(), 2);
    igual(contar(), 3);
    return 0;
}
