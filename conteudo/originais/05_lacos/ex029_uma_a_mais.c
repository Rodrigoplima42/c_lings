// Exercício 29: Uma volta a mais
//
// Contar de 0 até menor que n dá n voltas. Com <=, dá uma a mais. É um dos
// erros mais famosos da programação.
//
// Devem sair três asteriscos.
//
// Saída esperada:
//   ***

#include <stdio.h>

int main(void) {
    for (int i = 0; i <= 3; i++) {
        printf("*");
    }
    printf("\n");
    return 0;
}
