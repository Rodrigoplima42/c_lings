// Exercício 49: Onde isso mora
//
// Toda variável mora em um endereço da memória, e &x diz qual. Um ponteiro é
// uma variável que guarda um endereço. Com * na frente dele, você chega ao
// valor que está lá.
//
//   int *p = &x;   p aponta para x
//   *p             o valor de x
//
// Mude a idade sem usar o nome dela.

#include "teste.h"

int main(void) {
    int idade = 30;
    int *p = &idade;

    *p = 31;
    igual(idade, 31);
    return 0;
}
