// Exercício 30: Enquanto for verdade
//
// O while repete enquanto a condição valer. Alguma coisa lá dentro precisa
// mudar, ou ele não termina nunca.
//
// Este programa não para.
//
// Saída esperada:
//   3...
//   2...
//   1...
//   já!

#include <stdio.h>

int main(void) {
    int restam = 3;
    while (restam > 0) {
        printf("%d...\n", restam);
        restam--;
    }
    printf("já!\n");
    return 0;
}
