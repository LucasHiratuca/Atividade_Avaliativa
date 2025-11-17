#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int mes;

    printf("Informe um mês de 1 a 12: ");
    scanf("%d", &mes);
    getchar();

    if (mes == 12 || mes == 1 || mes == 2) {
        printf("\nO mês %d está no verão. ", mes);
    } else if (mes == 3 || mes == 4 || mes == 5) {
        printf("\nO mês %d está no outono. ", mes);
    } else if (mes == 6 || mes == 7 || mes == 8) {
        printf("\nO mês %d está no inverno. ", mes);
    } else if (mes == 9 || mes == 10 || mes == 11) {
        printf("\nO mês %d está no primavera. ", mes);
    } else {
        printf("Mês inválido.");
    }

    return 0;
}