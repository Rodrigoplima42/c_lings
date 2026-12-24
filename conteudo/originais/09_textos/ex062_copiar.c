// Exercício 62: O texto que não coube
//
// strcpy copia um texto para um array, com o '\0' e tudo. Se não couber, ela
// continua escrevendo do mesmo jeito, por cima do que estiver depois. Muitas
// falhas de segurança famosas nasceram assim.
//
// Dê o espaço que falta.

#include "teste.h"

int main(void) {
    char animal[4];
    strcpy(animal, "gato");
    igual(animal, "gato");
    return 0;
}
