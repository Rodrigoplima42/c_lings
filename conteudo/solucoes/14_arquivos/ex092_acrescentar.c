// Exercício 92: O diário de uma página só
//
// Abrir um arquivo com "w" apaga o que havia nele. Para continuar de onde
// parou, use "a", de append, que escreve sempre no fim. Os dois criam o arquivo
// se ele não existir.
//
// O diário só guarda o último acontecimento.
//
// Saída esperada:
//   - acordei cedo
//   - plantei um pé de manga
//   - dormi na rede

#include <stdio.h>

void anotar(const char *texto) {
    FILE *diario = fopen("diario.txt", "a");
    fprintf(diario, "- %s\n", texto);
    fclose(diario);
}

int main(void) {
    anotar("acordei cedo");
    anotar("plantei um pé de manga");
    anotar("dormi na rede");

    char linha[50];
    FILE *diario = fopen("diario.txt", "r");
    while (fgets(linha, sizeof linha, diario) != NULL) {
        printf("%s", linha);
    }
    fclose(diario);
    return 0;
}
