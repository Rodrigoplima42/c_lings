// Exercício 20: Quanto isso ocupa?
//
// sizeof diz quantos bytes um tipo ou uma variável ocupa. O resultado é um
// size_t, um inteiro sem sinal, que no printf é %zu.
//
// Um char ocupa sempre 1 byte. Os outros dependem do computador, e por isso é
// melhor perguntar do que decorar.
//
// Calcule o espaço que vários números ocupam.

#include "teste.h"

size_t espaco_para(int quantidade_de_doubles) {
    // Quantos bytes ocupam todos eles?
    return 0;
}

int main(void) {
    igual(espaco_para(1), 8);
    igual(espaco_para(10), 80);
    igual(espaco_para(0), 0);
    return 0;
}
