// Exercício 28: Repetindo com for
//
// O for junta três coisas: onde começa, até quando continua e o que muda a cada
// volta.
//
//   for (int i = 1; i <= 3; i++) { ... }
//
// Some todos os números de 1 até n.

#include "teste.h"

int somar_ate(int n) {
    int soma = 0;
    for (int i = 1; i <= n; i++) {
        soma += i;
    }
    return soma;
}

int main(void) {
    igual(somar_ate(1), 1);
    igual(somar_ate(4), 10);
    igual(somar_ate(100), 5050);
    return 0;
}
