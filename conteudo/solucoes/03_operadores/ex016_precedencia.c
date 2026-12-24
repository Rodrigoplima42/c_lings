// Exercício 16: Quem vem primeiro
//
// Como na matemática, * e / vêm antes de + e -. Os parênteses mudam a ordem.
//
// A conta devia somar os dois lados antes de multiplicar.

#include "teste.h"

int perimetro(int largura, int altura) {
    return 2 * (largura + altura);
}

int main(void) {
    igual(perimetro(3, 4), 14);
    igual(perimetro(10, 1), 22);
    return 0;
}
