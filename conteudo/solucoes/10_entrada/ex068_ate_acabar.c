// Exercício 68: Até não ter mais nada
//
// scanf devolve quantos valores conseguiu ler. Quando a entrada acaba, ou
// quando vem uma letra no lugar de um número, ela não lê nenhum. Serve de
// condição para um laço.
//
// Some todos os números, sem saber quantos são.
//
// Entrada do programa:
//   5
//   10
//   20
//   7
//
// Saída esperada:
//   soma: 42

#include <stdio.h>

int main(void) {
    int numero;
    int soma = 0;
    while (scanf("%d", &numero) == 1) {
        soma += numero;
    }
    printf("soma: %d\n", soma);
    return 0;
}
