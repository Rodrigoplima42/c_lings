// Exercício 37: Funções que só fazem
//
// void como tipo de retorno quer dizer que a função não devolve nada. Não há o
// que guardar nem o que imprimir.
//
// Use a função do jeito certo.
//
// Saída esperada:
//   Oi, Ana!

#include <stdio.h>

void saudar(const char *nome) {
    printf("Oi, %s!\n", nome);
}

int main(void) {
    printf("%s\n", saudar("Ana"));
    return 0;
}
