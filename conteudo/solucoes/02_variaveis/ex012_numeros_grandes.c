// Exercício 12: Quando o int não basta
//
// Um int vai até cerca de 2 bilhões. Para mais que isso, há o long long, que no
// printf é %lld.
//
// A população do mundo não cabe em um int.
//
// Saída esperada:
//   8200000000 pessoas

#include <stdio.h>

int main(void) {
    long long populacao = 8200000000;

    printf("%lld pessoas\n", populacao);
    return 0;
}
