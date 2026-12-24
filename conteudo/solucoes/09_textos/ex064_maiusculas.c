// Exercício 64: Um caractere de cada vez
//
// O ctype.h tem funções para um caractere só: toupper devolve a maiúscula,
// isdigit diz se é um algarismo, isalpha, se é uma letra. Nenhuma muda a
// variável: elas devolvem o resultado.
//
// Passe o texto todo para maiúsculas.

#include "teste.h"
#include <ctype.h>

void gritar(char *texto) {
    for (int i = 0; texto[i] != '\0'; i++) {
        texto[i] = toupper((unsigned char)texto[i]);
    }
}

int main(void) {
    char frase[] = "Socorro, 1 rato!";
    gritar(frase);
    igual(frase, "SOCORRO, 1 RATO!");
    return 0;
}
