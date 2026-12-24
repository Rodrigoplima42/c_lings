// Exercício 15: O que sobra
//
// O % dá o resto de uma divisão entre inteiros: 17 % 5 é 2. Serve para saber se
// um número é múltiplo de outro, ou para dar voltas.
//
// Separe os segundos em minutos e segundos.

#include "teste.h"

int minutos(int total) {
    return total / 60;
}

int segundos(int total) {
    // O que sobra depois de tirar os minutos.
    return total;
}

int main(void) {
    igual(minutos(200), 3);
    igual(segundos(200), 20);
    igual(segundos(59), 59);
    igual(segundos(120), 0);
    return 0;
}
