// Exercício 23: O if que só pega uma linha
//
// Sem chaves, o if vale só para a próxima instrução. O recuo não quer dizer
// nada para o C.
//
// O frete grátis está sendo dado para todo mundo.

#include "teste.h"

int frete(int valor_da_compra) {
    int preco = 20;
    if (valor_da_compra >= 200) {
        printf("frete grátis!\n");
        preco = 0;
    }
    return preco;
}

int main(void) {
    igual(frete(250), 0);
    igual(frete(50), 20);
    return 0;
}
