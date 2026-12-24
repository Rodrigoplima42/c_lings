// Exercício 7: Cada tipo com o seu código
//
// No printf, cada % marca o lugar de um valor. A letra diz o tipo dele:
//
//   %d  int
//   %f  double, e %.2f mostra só duas casas
//   %c  char, um caractere
//   %s  texto
//
// Se o código e o tipo não combinam, sai qualquer coisa. Acerte os três.
//
// Saída esperada:
//   3 camisetas
//   4.50 reais cada
//   tamanho M

#include <stdio.h>

int main(void) {
    int quantidade = 3;
    double preco = 4.5;
    char tamanho = 'M';

    printf("%d camisetas\n", quantidade);
    printf("%.2f reais cada\n", preco);
    printf("tamanho %c\n", tamanho);
    return 0;
}
