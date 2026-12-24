// Exercício 56: O endereço que não existe mais
//
// As variáveis de uma função somem quando ela termina. Devolver o endereço de
// uma delas é devolver o endereço de uma casa demolida.
//
// O jeito mais simples de resolver é quem chama reservar o espaço, e a função
// só preencher.

#include "teste.h"

int *quadrados(void) {
    int v[3];
    for (int i = 0; i < 3; i++) {
        v[i] = i * i;
    }
    return v;
}

int main(void) {
    int *v = quadrados();
    igual(v[0], 0);
    igual(v[1], 1);
    igual(v[2], 4);
    return 0;
}
