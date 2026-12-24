// Exercício 89: Abriu, fechou
//
// fopen abre um arquivo e devolve um FILE *. O segundo texto diz para quê: "r"
// para ler, "w" para escrever do zero e "a" para acrescentar no fim. fprintf é
// um printf que escreve no arquivo.
//
// O que você escreve pode ficar esperando na memória. Só o fclose garante que
// tudo foi para o arquivo.
//
// Saída esperada:
//   No arquivo: 8 pães

#include <stdio.h>

int main(void) {
    FILE *lista = fopen("compras.txt", "w");
    fprintf(lista, "%d pães\n", 8);
    fclose(lista);

    char linha[30] = "nada!\n";
    FILE *leitura = fopen("compras.txt", "r");
    fgets(linha, sizeof linha, leitura);
    fclose(leitura);
    printf("No arquivo: %s", linha);
    return 0;
}
