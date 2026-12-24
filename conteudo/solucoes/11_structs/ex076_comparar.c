// Exercício 76: Dois structs iguais
//
// Um struct pode ser copiado com =, mas não comparado com ==. É preciso
// comparar campo por campo.
//
// Escreva a comparação.

#include "teste.h"

typedef struct {
    int dia;
    int mes;
    int ano;
} Data;

bool mesma_data(Data a, Data b) {
    return a.dia == b.dia && a.mes == b.mes && a.ano == b.ano;
}

int main(void) {
    Data natal = {25, 12, 2026};
    Data copia = natal;
    Data outro_mes = {25, 11, 2026};
    Data outro_ano = {25, 12, 2027};
    igual(mesma_data(natal, copia), true);
    igual(mesma_data(natal, outro_mes), false);
    igual(mesma_data(natal, outro_ano), false);
    return 0;
}
