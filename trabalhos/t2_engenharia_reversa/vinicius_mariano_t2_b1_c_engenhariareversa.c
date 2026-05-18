#include <stdio.h>
#include <stdlib.h>
#include <sys/stat.h>

void processarArquivo(const char *entradaNome, const char *saidaNome) {
    FILE *entrada = fopen(entradaNome, "rb");
    FILE *saida = fopen(saidaNome, "wb");

    if (!entrada || !saida) {
        perror("Erro ao abrir os arquivos");
        if (entrada) fclose(entrada);
        if (saida) fclose(saida);
        exit(1);
    }

    int *anterior = (int *)malloc(sizeof(int));
    int *atual = (int *)malloc(sizeof(int));

    if (!anterior || !atual) {
        perror("Erro ao alocar memória");
        fclose(entrada);
        fclose(saida);
        free(anterior);
        free(atual);
        exit(1);
    }

    *anterior = fgetc(entrada);

    while ((*atual = fgetc(entrada)) != EOF) {
        if (*anterior == 0x75 && *atual == 0x11) {
            fputc(0x74, saida);
            fputc(0x11, saida);
            *anterior = fgetc(entrada); // lê o próximo caractere
        } else {
            fputc(*anterior, saida);
            *anterior = *atual;
        }
    }

    if (*anterior != EOF) {
        fputc(*anterior, saida);
    }

    free(anterior);
    free(atual);
    fclose(entrada);
    fclose(saida);

    chmod(saidaNome, 0755);
}

int main() {
    char *arquivoEntrada = (char *)malloc(50 * sizeof(char));
    char *arquivoSaida = (char *)malloc(70 * sizeof(char));

    if (!arquivoEntrada || !arquivoSaida) {
        perror("Erro ao alocar memória para nomes de arquivos");
        free(arquivoEntrada);
        free(arquivoSaida);
        return 1;
    }

    snprintf(arquivoEntrada, 50, "t2_b1_c_engenhariareversa.original");
    snprintf(arquivoSaida, 70, "vinicius_mariano_t2_b1_c_engenhariareversa.invertido");

    processarArquivo(arquivoEntrada, arquivoSaida);

    printf("Arquivo '%s' gerado com sucesso.\n", arquivoSaida);

    free(arquivoEntrada);
    free(arquivoSaida);

    return 0;
}
