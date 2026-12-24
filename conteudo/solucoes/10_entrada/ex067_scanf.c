// Exercício 67: Lendo do teclado
//
// scanf lê valores digitados. Ela precisa mudar a sua variável, então recebe o
// endereço dela: por isso o &.
//
// Leia os dois números.
//
// Entrada do programa:
//   12 30
//
// Saída esperada:
//   12 + 30 = 42

#include <stdio.h>

int main(void) {
    int a, b;
    scanf("%d %d", &a, &b);
    printf("%d + %d = %d\n", a, b, a + b);
    return 0;
}
