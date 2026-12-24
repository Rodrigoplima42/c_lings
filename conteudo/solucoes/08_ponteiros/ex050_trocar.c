// Exercício 50: Mudar a variável dos outros
//
// Uma função recebe cópias. Mas, se ela receber o endereço de uma variável,
// pode mudar a original. É para isso que serve boa parte dos ponteiros.
//
// Faça a função trocar os dois valores de verdade.

#include "teste.h"

void trocar(int *a, int *b) {
    int guardado = *a;
    *a = *b;
    *b = guardado;
}

int main(void) {
    int x = 1;
    int y = 2;
    trocar(&x, &y);
    igual(x, 2);
    igual(y, 1);
    return 0;
}
