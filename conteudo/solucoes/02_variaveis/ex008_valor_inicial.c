// Exercício 8: O lixo que estava lá
//
// Uma variável comum não começa em zero: começa com o que já estava naquele
// pedaço da memória. Ler antes de guardar algo é um erro que muda de
// comportamento a cada dia.
//
// Dê um valor inicial ao total.
//
// Saída esperada:
//   total: 15

#include <stdio.h>

int main(void) {
    int total = 0;

    total = total + 10;
    total = total + 5;
    printf("total: %d\n", total);
    return 0;
}
