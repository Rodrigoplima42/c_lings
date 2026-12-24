// Exercício 45: De onde partir
//
// Para achar o maior de vários valores, guarde o maior visto até agora e
// compare com cada um. O começo importa: ele precisa ser um valor que está
// mesmo no array.
//
// No inverno, este termômetro erra.

#include "teste.h"

int maior(const int v[], int n) {
    int achado = v[0];
    for (int i = 0; i < n; i++) {
        if (v[i] > achado) {
            achado = v[i];
        }
    }
    return achado;
}

int main(void) {
    const int verao[] = {28, 35, 31};
    const int inverno[] = {-8, -3, -12};
    igual(maior(verao, 3), 35);
    igual(maior(inverno, 3), -3);
    return 0;
}
