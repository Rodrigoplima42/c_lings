// Exercício 70: Um caractere por vez
//
// getchar lê um caractere, e devolve EOF quando a entrada acaba. O EOF não é um
// caractere: é um número negativo, fora da faixa deles. Por isso o resultado
// vai para um int, e não para um char.
//
// Conte as linhas da entrada.
//
// Entrada do programa:
//   uma
//   duas
//   três
//
// Saída esperada:
//   3 linhas

#include <stdio.h>

int main(void) {
    int linhas = 0;
    // Leia até o EOF e conte os '\n'.
    printf("%d linhas\n", linhas);
    return 0;
}
