// Exercício 9: O que não deve mudar
//
// Com const na frente do tipo, a variável não pode mais mudar. O compilador
// vigia por você.
//
// Alguém tentou mudar os dias da semana. O certo é mudar as semanas.
//
// Saída esperada:
//   21 dias

#include <stdio.h>

int main(void) {
    const int DIAS_NA_SEMANA = 7;
    int semanas = 2;

    DIAS_NA_SEMANA = 3;
    printf("%d dias\n", DIAS_NA_SEMANA * semanas);
    return 0;
}
