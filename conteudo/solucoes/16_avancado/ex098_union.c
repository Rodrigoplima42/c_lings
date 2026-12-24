// Exercício 98: Todos no mesmo lugar
//
// Em um struct, cada campo tem o seu espaço. Em um union, todos dividem o
// mesmo, e só vale o último que foi guardado. Ele não lembra qual foi, então
// costuma andar com um enum que diz.
//
// Mostre cada valor pelo campo certo.
//
// Saída esperada:
//   42
//   2.50
//   goiabada

#include <stdio.h>

typedef struct {
    enum { INTEIRO, REAL, TEXTO } tipo;
    union {
        int inteiro;
        double real;
        const char *texto;
    };
} Valor;

void mostrar(Valor v) {
    switch (v.tipo) {
        case INTEIRO:
            printf("%d\n", v.inteiro);
            break;
        case REAL:
            printf("%.2f\n", v.real);
            break;
        case TEXTO:
            printf("%s\n", v.texto);
            break;
    }
}

int main(void) {
    mostrar((Valor){INTEIRO, .inteiro = 42});
    mostrar((Valor){REAL, .real = 2.5});
    mostrar((Valor){TEXTO, .texto = "goiabada"});
    return 0;
}
