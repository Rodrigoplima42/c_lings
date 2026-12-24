// Exercício 11: Verdadeiro ou falso
//
// Em C, 0 é falso e qualquer outro número é verdadeiro. O tipo bool, de
// stdbool.h, deixa isso mais claro: guarda true ou false.
//
// Falta incluir o que define o bool.
//
// Saída esperada:
//   aberto: 1
//   lotado: 0
//   dá para entrar: 1

#include <stdio.h>
#include <stdbool.h>

int main(void) {
    bool aberto = true;
    bool lotado = false;

    printf("aberto: %d\n", aberto);
    printf("lotado: %d\n", lotado);
    printf("dá para entrar: %d\n", aberto && !lotado);
    return 0;
}
