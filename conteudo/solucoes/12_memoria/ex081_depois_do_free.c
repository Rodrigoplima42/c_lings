// Exercício 81: Já não é mais seu
//
// Depois do free, a memória pode ser entregue a outra parte do programa. O
// ponteiro ainda guarda o endereço, mas ele já não vale. Usá-lo às vezes parece
// funcionar, e é isso que o torna perigoso.
//
// Ponha cada coisa na sua hora.

#include "teste.h"

int main(void) {
    int *v = malloc(3 * sizeof *v);
    v[0] = 10;
    v[1] = 20;
    v[2] = 30;

    int soma = v[0] + v[1] + v[2];
    free(v);

    igual(soma, 60);
    return 0;
}
