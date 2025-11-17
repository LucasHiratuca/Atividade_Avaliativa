#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int regiao;

    printf("Informe a região: ");
    printf("(1-Sul/2-Sudeste/3-Centro-Oeste/4-Nordeste/5-Norte): \n");
    scanf("%d", &regiao);
    getchar();

    if (regiao == 1) {
        printf("O frete do sul é R$5,00 ");
    } else if (regiao == 2) {
        printf("O frete do sudeste é R$5,00 ");
    } else if (regiao == 3) {
        printf("O frete do centro-oeste é R$7,50 ");
    } else if (regiao == 4) {
        printf("O frete do nordeste é R$12,50 ");
    } else if (regiao == 5) {
        printf("O frete do norte é R$15,00 ");
    } else {
        printf("Região inválida");
    }

    return 0;
}