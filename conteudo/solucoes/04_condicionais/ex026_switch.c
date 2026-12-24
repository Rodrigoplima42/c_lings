// Exercício 26: O case que escorrega
//
// O switch pula para o case que tem o valor e segue em frente, passando pelos
// outros, até achar um break. Esquecê-lo é um dos erros mais comuns do C.
//
// O sábado está saindo como domingo.

#include "teste.h"

const char *dia(int numero) {
    const char *nome;
    switch (numero) {
        case 6:
            nome = "sexta";
            break;
        case 7:
            nome = "sábado";
            break;
        case 1:
            nome = "domingo";
            break;
        default:
            nome = "dia comum";
    }
    return nome;
}

int main(void) {
    igual(dia(6), "sexta");
    igual(dia(7), "sábado");
    igual(dia(1), "domingo");
    igual(dia(3), "dia comum");
    return 0;
}
