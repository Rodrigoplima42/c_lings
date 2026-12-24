// Exercício 63: O texto que não pode mudar
//
// Um texto entre aspas fica em uma parte da memória que só pode ser lida. Um
// char * aponta para lá. Já um char nome[] cria um array seu, com uma cópia do
// texto, que pode mudar.
//
// Deixe a primeira letra maiúscula.

#include "teste.h"

int main(void) {
    char nome[] = "ana";
    nome[0] = 'A';
    igual(nome, "Ana");
    return 0;
}
