// Exercício 34: Abaixo de zero não há nada
//
// Um tipo unsigned, como o size_t, não guarda negativos. Tirar 1 de 0 dá o
// maior número possível, então uma condição como i >= 0 é sempre verdadeira.
//
// Um jeito de contar para trás é testar antes de diminuir: while (i-- > 0).
//
// Conserte a contagem.
//
// Saída esperada:
//   c
//   b
//   a

#include <stdio.h>

int main(void) {
    const char letras[] = {'a', 'b', 'c'};
    size_t i = sizeof letras;

    for (i = i - 1; i >= 0; i--) {
        printf("%c\n", letras[i]);
    }
    return 0;
}
