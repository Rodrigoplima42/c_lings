// Exercício 100: Contador de palavras
//
// O desafio final junta structs, textos, ponteiros e memória. O programa lê um
// texto e mostra as 5 palavras que mais aparecem. O main está pronto. Escreva
// as quatro funções:
//
//   minusculas   passa o texto para minúsculas, no lugar
//   contar       soma 1 à palavra ou, se ela for nova, põe-na no fim da lista
//   comparar     para o qsort: mais vezes primeiro e, no empate, ordem alfabética
//   liberar      devolve toda a memória que a contagem pediu
//
// Faça uma por vez e veja a saída mudar.
//
// Entrada do programa:
//   O sapo dentro do saco
//   O saco com o sapo dentro
//   O sapo batendo papo
//   E o papo soltando vento
//
// Saída esperada:
//   o: 5
//   sapo: 3
//   dentro: 2
//   papo: 2
//   saco: 2

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char *texto;  // uma cópia só dela
    int vezes;
} Palavra;

typedef struct {
    Palavra *itens;
    int total;
} Contagem;

void minusculas(char *texto) {
}

void contar(Contagem *c, const char *texto) {
}

int comparar(const void *a, const void *b) {
    return 0;
}

void liberar(Contagem *c) {
}

int main(void) {
    Contagem c = {NULL, 0};
    char lida[50];
    while (scanf("%49s", lida) == 1) {
        minusculas(lida);
        contar(&c, lida);
    }

    if (c.total > 0) {
        qsort(c.itens, c.total, sizeof c.itens[0], comparar);
    }
    for (int i = 0; i < c.total && i < 5; i++) {
        printf("%s: %d\n", c.itens[i].texto, c.itens[i].vezes);
    }
    liberar(&c);
    return 0;
}
