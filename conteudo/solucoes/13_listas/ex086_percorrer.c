// Exercício 86: Um aponta para o outro
//
// Em uma lista ligada, cada item é um nó, que guarda um valor e o endereço do
// próximo nó. O último aponta para NULL. Para percorrê-la, um ponteiro pula de
// nó em nó:
//
//   n = n->proximo
//
// Some os valores.

#include "teste.h"

typedef struct No {
    int valor;
    struct No *proximo;
} No;

int somar(const No *lista) {
    int soma = 0;
    for (const No *n = lista; n != NULL; n = n->proximo) {
        soma += n->valor;
    }
    return soma;
}

int main(void) {
    No c = {30, NULL};
    No b = {20, &c};
    No a = {10, &b};
    igual(somar(&a), 60);
    igual(somar(&c), 30);
    igual(somar(NULL), 0);
    return 0;
}
