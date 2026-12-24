// Exercício 93: Procurar e trocar
//
// Antes de compilar, o preprocessador cuida das linhas que começam com #. O
// #define dá um nome a um pedaço de código e troca um pelo outro no arquivo
// todo, como em um editor de texto. Por isso não leva = nem ponto e vírgula:
// eles iriam junto.
//
// Conserte a constante.

#include "teste.h"

#define DIAS = 7;

int main(void) {
    int passos[DIAS] = {0};
    passos[DIAS - 1] = 5000;

    igual(sizeof passos / sizeof passos[0], 7);
    igual(passos[6], 5000);
    return 0;
}
