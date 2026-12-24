// Exercício 19: A conta que não coube
//
// Se os dois lados são int, a conta é feita em int, mesmo que o resultado vá
// para um long long. Se não couber, o C não define o que acontece. Em geral,
// sai um número absurdo, sem aviso nenhum.
//
// Um (tipo) na frente de um valor o converte. Converta um dos lados antes de
// multiplicar.

#include "teste.h"

long long segundos_vividos(int anos) {
    int segundos_no_ano = 31557600;
    return (long long)anos * segundos_no_ano;
}

int main(void) {
    igual(segundos_vividos(1), 31557600);
    igual(segundos_vividos(80), 2524608000);
    return 0;
}
