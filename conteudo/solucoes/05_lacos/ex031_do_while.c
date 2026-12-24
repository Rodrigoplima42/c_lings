// Exercício 31: Pelo menos uma vez
//
// O do { ... } while (condição); testa só no fim, então sempre faz ao menos uma
// volta.
//
// Conte quantos algarismos um número tem, dividindo-o por 10 até acabar. O 0
// tem um algarismo, e o while comum não dá conta dele.

#include "teste.h"

int algarismos(int n) {
    int quantos = 0;
    do {
        quantos++;
        n /= 10;
    } while (n > 0);
    return quantos;
}

int main(void) {
    igual(algarismos(2026), 4);
    igual(algarismos(7), 1);
    igual(algarismos(0), 1);
    return 0;
}
