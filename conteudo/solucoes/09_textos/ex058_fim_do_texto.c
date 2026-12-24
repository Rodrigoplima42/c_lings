// Exercício 58: O zero no fim
//
// Em C, um texto é um array de char que termina com '\0', um caractere que vale
// 0. É por ele que o printf e as outras funções sabem onde parar.
//
// Este texto não tem fim.

#include "teste.h"

int main(void) {
    char oi[3];
    oi[0] = 'O';
    oi[1] = 'i';
    oi[2] = '\0';

    igual(strlen(oi), 2);
    igual(oi, "Oi");
    return 0;
}
