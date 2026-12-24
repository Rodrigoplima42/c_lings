// Exercício 75: Uma tabela
//
// Um array de structs é como uma tabela: cada posição é uma linha, e cada
// campo, uma coluna. Primeiro escolha a linha, com os colchetes, e depois a
// coluna, com o ponto.
//
// Calcule o total da compra.

#include "teste.h"

typedef struct {
    char nome[20];
    int preco;
    int quantidade;
} Item;

int main(void) {
    const Item compras[] = {
        {"pão", 2, 8},
        {"café", 20, 1},
        {"queijo", 45, 1},
    };

    int total = 0;
    for (int i = 0; i < 3; i++) {
        total += compras.preco[i] * compras.quantidade[i];
    }
    igual(total, 81);
    return 0;
}
