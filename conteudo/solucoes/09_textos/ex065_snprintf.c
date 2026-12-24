// Exercício 65: Montando um texto
//
// snprintf é um printf que escreve em um array. Ela recebe o tamanho dele,
// então nunca passa do fim: se não couber, corta.
//
//   snprintf(destino, tamanho_do_destino, "%d%%", 50);
//
// Junte o nome e o sobrenome, com um espaço entre os dois.

#include "teste.h"

void nome_completo(char *destino, size_t tamanho, const char *nome, const char *sobrenome) {
    snprintf(destino, tamanho, "%s %s", nome, sobrenome);
}

int main(void) {
    char texto[20];
    nome_completo(texto, sizeof texto, "Ana", "Lima");
    igual(texto, "Ana Lima");

    char curto[6];
    nome_completo(curto, sizeof curto, "Ana", "Lima");
    igual(curto, "Ana L");
    return 0;
}
