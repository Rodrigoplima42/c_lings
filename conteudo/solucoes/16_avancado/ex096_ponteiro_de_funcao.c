// Exercício 96: Uma função de presente
//
// Uma função também mora em um endereço, e um ponteiro pode guardá-lo. Assim,
// dá para passar uma função para outra:
//
//   int (*f)(int)   f aponta para uma função que recebe um int e devolve um int
//
// Para passar, escreva só o nome, sem os parênteses da chamada. O main já faz
// isso.

#include "teste.h"

int dobro(int x) { return x * 2; }
int quadrado(int x) { return x * x; }

void aplicar(int v[], int n, int (*f)(int)) {
    for (int i = 0; i < n; i++) {
        v[i] = f(v[i]);
    }
}

int main(void) {
    int v[] = {1, 2, 3};
    aplicar(v, 3, dobro);
    igual(v[2], 6);
    aplicar(v, 3, quadrado);
    igual(v[0], 4);
    igual(v[2], 36);
    return 0;
}
