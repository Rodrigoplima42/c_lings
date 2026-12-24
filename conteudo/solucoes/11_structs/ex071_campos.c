// Exercício 71: Vários valores em um só
//
// Um struct junta vários valores em um só. Cada um deles é um campo, com tipo e
// nome, e um ponto chega até ele: livro.titulo
//
// Está faltando um campo.

#include "teste.h"

struct Livro {
    char titulo[40];
    int paginas;
};

int main(void) {
    struct Livro livro = {"Dom Casmurro"};
    livro.paginas = 256;

    igual(livro.titulo, "Dom Casmurro");
    igual(livro.paginas, 256);
    return 0;
}
