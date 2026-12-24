// Exercício 56: O endereço que não existe mais
//
// As variáveis de uma função somem quando ela termina. Devolver o endereço de
// uma delas é devolver o endereço de uma casa demolida.
//
// O jeito mais simples de resolver é quem chama reservar o espaço, e a função
// só preencher.

#include "teste.h"

void quadrados(int v[]) {
    for (int i = 0; i < 3; i++) {
        v[i] = i * i;
    }
}

int main(void) {
    int v[3];
    quadrados(v);
    igual(v[0], 0);
    igual(v[1], 1);
    igual(v[2], 4);
    return 0;
}
