// Exercício 95: Código que liga e desliga
//
// O preprocessador também escolhe o que chega ao compilador:
//
//   #ifdef NOME   se o nome existir, com qualquer valor
//   #if NOME      se o valor dele for diferente de 0
//
// Os dois terminam com #endif. As mensagens de teste deveriam estar desligadas.
// Não apague nenhuma: quem mudar o 0 para 1 deve voltar a vê-las.
//
// Saída esperada:
//   total: 60

#include <stdio.h>

#define DEPURAR 0

int main(void) {
    int total = 0;
    for (int i = 1; i <= 3; i++) {
        total += i * 10;
#ifdef DEPURAR
        printf("teste: i=%d total=%d\n", i, total);
#endif
    }
    printf("total: %d\n", total);
    return 0;
}
