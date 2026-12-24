// Exercício 72: Um nome mais curto
//
// O nome completo de um struct Ponto é esse mesmo, com a palavra struct. Para
// não repeti-la, o typedef dá um apelido ao tipo:
//
//   typedef struct {
//       ...
//   } Apelido;
//
// O resto do programa já usa o apelido Ponto. Crie-o.

#include "teste.h"

typedef struct {
    int x;
    int y;
} Ponto;

Ponto mover(Ponto p, int dx, int dy) {
    p.x += dx;
    p.y += dy;
    return p;
}

int main(void) {
    Ponto inicio = {2, 3};
    Ponto fim = mover(inicio, 10, -1);
    igual(fim.x, 12);
    igual(fim.y, 2);
    igual(inicio.x, 2);
    return 0;
}
