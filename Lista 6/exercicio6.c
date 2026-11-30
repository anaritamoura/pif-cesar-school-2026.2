/*Questão 06. Soma de Matrizes — Leia duas matrizes 3x3 de inteiros e armazene a soma
delas em uma terceira matriz. Exiba as três matrizes em formato de tabela, com as linhas
alinhadas.*/

#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int matriz1[3][3], matriz2[3][3], soma[3][3];

    printf("*** Primeira Matriz ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite o %dº elemento da %dª linha: ", j + 1, i + 1);
            scanf("%d", &matriz1[i][j]);
        }
    }

    printf("\n*** Segunda Matriz ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("Digite o %dº elemento da %dª linha: ", j + 1, i + 1);
            scanf("%d", &matriz2[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            soma[i][j] = matriz1[i][j] + matriz2 [i][j];
        }
    }

    printf("\n*** Primeira Matriz ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", matriz1[i][j]);
        }
        printf("\n");
    }

    printf("\n*** Segunda Matriz ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", matriz2[i][j]);
        }
        printf("\n");
    }

    printf("\n*** Soma da Primeira e Segunda Matrizes ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", soma[i][j]);
        }
        printf("\n");
    }

    return 0;
}