#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/stat.h>
#include <unistd.h>

int main(void) {
    FILE *entrada = fopen("t1_b1_c_texto_maquina.entrada", "r");
    if (!entrada) {
        perror("Falha ao abrir arquivo de entrada");
        return 1;
    }

    FILE *saida = fopen("vinicius_mariano_t1_b1_c_texto_maquina.saida", "wb");
    if (!saida) {
        perror("Falha ao criar arquivo de saída");
        fclose(entrada);
        return 1;
    }

    char *byte = (char *)malloc(9 * sizeof(char));
    if (byte == NULL) {
        perror("Falha ao alocar memória");
        fclose(entrada);
        fclose(saida);
        return 1;
    }

    char *p_byte = byte;
    int c;

    while ((c = fgetc(entrada)) != EOF) {
        if (c == '0' || c == '1') {
            *p_byte++ = (char)c;

            if ((p_byte - byte) == 8) {
                *p_byte = '\0';  
                unsigned char b = (unsigned char)strtol(byte, NULL, 2);
                fwrite(&b, sizeof(unsigned char), 1, saida);
                p_byte = byte; 
            }
        }
    }

    free(byte); 

    fclose(entrada);
    fclose(saida);

    chmod("vinicius_mariano_t1_b1_c_texto_maquina.saida", 0755);
    system("./vinicius_mariano_t1_b1_c_texto_maquina.saida > vinicius_mariano_saida");

    return 0;
}
