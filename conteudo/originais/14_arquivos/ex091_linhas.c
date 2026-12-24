// Exercício 91: A linha repetida
//
// feof só fica verdadeira depois de uma leitura que não achou mais nada. Quem
// pergunta a ela antes de ler dá uma volta a mais. O certo é olhar o resultado
// da própria leitura: a fgets devolve NULL quando o arquivo acaba.
//
// O último gasto está sendo somado duas vezes.

#include "teste.h"

int somar_arquivo(const char *nome) {
    FILE *arquivo = fopen(nome, "r");
    char linha[20];
    int soma = 0;
    while (!feof(arquivo)) {
        fgets(linha, sizeof linha, arquivo);
        soma += atoi(linha);  // atoi transforma um texto em int
    }
    fclose(arquivo);
    return soma;
}

int main(void) {
    FILE *arquivo = fopen("gastos.txt", "w");
    fputs("10\n20\n30\n", arquivo);
    fclose(arquivo);

    igual(somar_arquivo("gastos.txt"), 60);
    return 0;
}
