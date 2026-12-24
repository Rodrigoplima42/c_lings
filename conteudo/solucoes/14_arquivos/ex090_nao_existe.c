// Exercício 90: O arquivo que não está lá
//
// Se não conseguir abrir o arquivo, porque ele não existe ou porque você não
// tem permissão, o fopen devolve NULL. Usar esse NULL derruba o programa.
//
// A função deve devolver -1 quando não puder abrir.

#include "teste.h"

int contar_bytes(const char *nome) {
    FILE *arquivo = fopen(nome, "r");
    if (arquivo == NULL) {
        return -1;
    }
    int total = 0;
    while (fgetc(arquivo) != EOF) {
        total++;
    }
    fclose(arquivo);
    return total;
}

int main(void) {
    FILE *arquivo = fopen("bilhete.txt", "w");
    fputs("volto logo", arquivo);
    fclose(arquivo);

    igual(contar_bytes("bilhete.txt"), 10);
    igual(contar_bytes("sumiu.txt"), -1);
    return 0;
}
