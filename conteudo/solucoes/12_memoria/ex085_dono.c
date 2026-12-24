// Exercício 85: De dentro para fora
//
// Um struct pode guardar um ponteiro para outra memória pedida. O free do
// struct não devolve o que os campos dele apontam: cada malloc continua
// precisando do seu free.
//
// A ordem importa. Se o struct for devolvido antes, não dá mais para ler os
// campos.

#include "teste.h"

typedef struct {
    char *nome;
    int idade;
} Pessoa;

Pessoa *criar(const char *nome, int idade) {
    Pessoa *p = malloc(sizeof *p);
    p->nome = strdup(nome);
    p->idade = idade;
    return p;
}

void apagar(Pessoa *p) {
    free(p->nome);
    free(p);
}

int main(void) {
    Pessoa *ana = criar("Ana", 30);
    igual(ana->nome, "Ana");
    igual(ana->idade, 30);
    apagar(ana);
    return 0;
}
