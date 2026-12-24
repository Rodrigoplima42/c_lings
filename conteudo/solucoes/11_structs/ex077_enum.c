// Exercício 77: Uma opção entre poucas
//
// Um enum dá nomes a uma lista curta de opções. Por baixo, são números: 0, 1,
// 2... Em um switch, o gcc confere se nenhuma delas foi esquecida.
//
// Alguém acrescentou uma opção e não terminou o serviço.

#include "teste.h"

typedef enum { ABERTO, PAGO, ENVIADO } Pedido;

const char *descrever(Pedido pedido) {
    switch (pedido) {
        case ABERTO:
            return "esperando o pagamento";
        case PAGO:
            return "separando os produtos";
        case ENVIADO:
            return "a caminho";
    }
    return "?";
}

int main(void) {
    igual(descrever(ABERTO), "esperando o pagamento");
    igual(descrever(PAGO), "separando os produtos");
    igual(descrever(ENVIADO), "a caminho");
    return 0;
}
