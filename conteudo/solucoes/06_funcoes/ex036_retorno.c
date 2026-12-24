// Exercício 36: Todos os caminhos devolvem
//
// Uma função que promete um int precisa devolver um em qualquer caso. Se um
// caminho chega ao fim sem return, quem chamou recebe lixo.
//
// E se o número não for negativo nem positivo?

#include "teste.h"

int sinal(int n) {
    if (n > 0) {
        return 1;
    }
    if (n < 0) {
        return -1;
    }
    return 0;
}

int main(void) {
    igual(sinal(42), 1);
    igual(sinal(-42), -1);
    igual(sinal(0), 0);
    return 0;
}
