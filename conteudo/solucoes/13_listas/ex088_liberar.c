// Exercício 88: Desmontando a corrente
//
// Cada nó veio de um malloc, então cada um precisa de um free. Só que o
// endereço do próximo está dentro do nó que você acabou de devolver.
//
// Guarde-o antes.

#include "teste.h"

typedef struct No {
    int valor;
    struct No *proximo;
} No;

No *inserir(No *lista, int valor) {
    No *novo = malloc(sizeof *novo);
    novo->valor = valor;
    novo->proximo = lista;
    return novo;
}

void liberar(No *lista) {
    while (lista != NULL) {
        No *proximo = lista->proximo;
        free(lista);
        lista = proximo;
    }
}

int main(void) {
    No *lista = NULL;
    for (int i = 3; i >= 1; i--) {
        lista = inserir(lista, i);
    }
    igual(lista->proximo->proximo->valor, 3);
    liberar(lista);
    return 0;
}
