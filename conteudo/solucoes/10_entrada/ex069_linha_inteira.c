// Exercício 69: Uma linha com espaços
//
// O %s do scanf para no primeiro espaço, e nem sabe o tamanho do array. Para
// ler uma linha inteira, use fgets(linha, sizeof linha, stdin). Ela guarda
// também o '\n' do fim.
//
// Leia o nome completo e tire o '\n'.
//
// Entrada do programa:
//   Ana Clara Lima
//
// Saída esperada:
//   Oi, Ana Clara Lima!

#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[50];
    fgets(nome, sizeof nome, stdin);
    nome[strcspn(nome, "\n")] = '\0';
    printf("Oi, %s!\n", nome);
    return 0;
}
