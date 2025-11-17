#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int op1;
    int op2;
    int op3;
    float final = 0;

    printf("Escolha uma opção: \n1- Filé de Frango -> 15,00\n");
    printf("2- Bisteca suína -> 15,00\n3- Carne de Panela 17,50\n");
    printf("4- Peixe Empanado -> 16,00\n5- Carne de Soja -> 18,00\n ");
    scanf("%d", &op1);
    getchar();

    printf("Escolha um acompanhamento: \n1- Arroz e feijão -> 10,00\n");
    printf("2- Arroz e Fritas -> 11,00\n3- Macarrão alho e óleo -> 12,00\n");
    printf("4- Macarrão à bolonhesa -> 14,00\n ");    
    scanf("%d", &op2);
    getchar();

    printf("Escolha uma bebida: \n1- Coca 200ml -> 2,50\n");
    printf("2- Suco de laranja 200ml -> 4,50\n3- Água -> 1,50\n ");
    scanf("%d", &op3);
    getchar();

    if (op1 == 1) {
        final = final + 15;
        printf("Opção filé de frango.\n");
    } else if (op1 == 2) {
        final = final + 15;
        printf("Opção bisteca suína.\n");
    } else if (op1 == 3) {
        final = final + 17.50;
        printf("Opção carne de panela.\n");
    } else if (op1 == 4) {
        final = final + 16;
        printf("Opção peixe empanado.\n");
    } else if (op1 == 5) {
        final = final + 18;
        printf("Opção carne de soja.\n");
    } else {
        printf("Primeira opção: Carne inválida!\n");
    }

    if (op2 == 1) {
        final = final + 10;
        printf("Opção arroz e feijão.\n");
    } else if (op2 == 2) {
        final = final + 11;
        printf("Opção arroz e fritas.\n");
    } else if (op2 == 3) {
        final = final + 12;
        printf("Opção macarrão alho e óleo.\n");
    } else if (op2 == 4) {
        final = final + 14;
        printf("Opção macarrão à bolonhesa.\n");
    } else {
        printf("Segunda opção: Acompanhamento inválido!\n");
    }

    if (op3 == 1) {
        final = final + 2.50;
        printf("Opção Coca-Cola de 200ml.\n");
    } else if (op3 == 2) {
        final = final + 4.50;
        printf("Opção suco de laranja.\n");
    } else if (op3 == 3) {
        final = final + 1.50;
        printf("Opção água mineral de 350ml.\n");
    } else {
        printf("Terceira opção: Bebida inválida!\n");
    }

    printf("Preço total: %.2f\n", final);

    return 0;
}