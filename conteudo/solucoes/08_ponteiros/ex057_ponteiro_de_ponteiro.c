// Exercício 57: O endereço de um endereço
//
// Para uma função mudar um int de quem chamou, ela recebe um int *. Para mudar
// um ponteiro, ela recebe um ponteiro para ele, com dois asteriscos.
//
// A função deve fazer o ponteiro de quem chamou pular os espaços do começo.

#include "teste.h"

void pular_espacos(const char **texto) {
    while (**texto == ' ') {
        (*texto)++;
    }
}

int main(void) {
    const char *texto = "   oi";
    pular_espacos(&texto);
    igual(texto, "oi");
    return 0;
}
