// Exercício 4: O que o compilador não lê
//
// Em C, // comenta até o fim da linha, e /* comenta até o próximo */, mesmo que
// ele esteja várias linhas abaixo.
//
// Aqui, um comentário engoliu parte do programa.
//
// Saída esperada:
//   Oi!
//   Tchau!

#include <stdio.h>

int main(void) {
    /* Primeiro, uma saudação. */
    printf("Oi!\n");

    /* Depois, uma despedida. */
    printf("Tchau!\n");
    return 0;
}
