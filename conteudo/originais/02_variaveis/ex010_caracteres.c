// Exercício 10: Uma letra é um número
//
// Um char guarda um número pequeno, que representa um caractere. Entre aspas
// simples, 'a' é o número da letra a, então 'a' + 1 é 'b'. As aspas duplas são
// para textos.
//
// Faça a função devolver a letra que vem depois.

#include "teste.h"

char proxima(char letra) {
    // Escreva aqui.
    return '?';
}

int main(void) {
    igual(proxima('a'), 'b');
    igual(proxima('G'), 'H');
    igual(proxima('3'), '4');
    return 0;
}
