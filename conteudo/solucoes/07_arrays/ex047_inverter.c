// Exercício 47: De trás para a frente
//
// Para trocar dois valores de lugar, é preciso guardar um deles em outra
// variável antes. Sem isso, um dos dois se perde.
//
// Inverta o array no lugar, sem criar outro.

#include "teste.h"

void inverter(int v[], int n) {
    for (int i = 0; i < n / 2; i++) {
        int guardado = v[i];
        v[i] = v[n - 1 - i];
        v[n - 1 - i] = guardado;
    }
}

int main(void) {
    int v[5] = {1, 2, 3, 4, 5};
    inverter(v, 5);
    igual(v[0], 5);
    igual(v[1], 4);
    igual(v[2], 3);
    igual(v[3], 2);
    igual(v[4], 1);
    return 0;
}
