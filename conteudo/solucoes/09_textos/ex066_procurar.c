// Exercício 66: Achou ou não achou
//
// strchr procura um caractere em um texto e devolve um ponteiro para ele,
// dentro do próprio texto. Se não achar, devolve NULL.
//
// A função devolve o que vem depois do @. Sem um @, deve devolver NULL.

#include "teste.h"

const char *dominio(const char *email) {
    const char *arroba = strchr(email, '@');
    if (arroba == NULL) {
        return NULL;
    }
    return arroba + 1;
}

int main(void) {
    igual(dominio("ana@exemplo.com"), "exemplo.com");
    igual(dominio("isto não é um e-mail"), NULL);
    return 0;
}
