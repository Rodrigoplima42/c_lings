// Exercício 60: Dois textos iguais
//
// Entre dois textos, == compara os endereços, e não as letras. Quem compara
// letras é a strcmp, de string.h, que devolve 0 quando os dois são iguais.
//
// A senha certa está sendo recusada.

#include "teste.h"

bool senha_certa(const char *tentativa, const char *senha) {
    return strcmp(tentativa, senha) == 0;
}

int main(void) {
    char digitada[] = "abacate";
    igual(senha_certa(digitada, "abacate"), true);
    igual(senha_certa(digitada, "banana"), false);
    return 0;
}
