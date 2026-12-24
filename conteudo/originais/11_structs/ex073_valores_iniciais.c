// Exercício 73: Os campos esquecidos
//
// Os campos de um struct também nascem com lixo. Mas, se você der um valor
// inicial a pelo menos um, os outros começam em zero. Dá para dizer qual é o
// campo:
//
//   Ponto p = {.x = 5};   o y vale 0
//
// O jogador deve começar com 3 vidas e o resto zerado.

#include "teste.h"

typedef struct {
    int vidas;
    int pontos;
    int fase;
} Jogador;

int main(void) {
    Jogador j;
    j.vidas = 3;

    igual(j.vidas, 3);
    igual(j.pontos, 0);
    igual(j.fase, 0);
    return 0;
}
