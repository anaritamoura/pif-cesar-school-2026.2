/*Questão 07. Diagonais da Matriz — Preencha uma matriz 4x4 com valores aleatórios entre 1
e 20. Exiba a matriz, a soma da diagonal principal, a soma da diagonal secundária e a soma
dos elementos acima da diagonal principal.*/


#include <stdio.h>
#include <windows.h>
#include <stdlib.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int matriz[4][4], somaPrincipal = 0, somaSecundaria = 0, somaAcima = 0;

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            matriz[i][j] = rand() % 20 + 1;
        }
    }

    printf("*** Matriz ***\n");

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", matriz[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < 4; i++) {
        for (int j = 0; j < 4; j++) {
            if (i == j) {
                somaPrincipal += matriz[i][j];
            }
            if (i + j == 3) {
                somaSecundaria += matriz[i][j];
            }
            if (j > i) {
                somaAcima += matriz[i][j];
            }
        }
    }

    printf("A soma da diagonal principal é %d.\n", somaPrincipal);
    printf("A soma da diagonal secundária é %d.\n", somaSecundaria);
    printf("A soma dos elementos acima da diagonal principal é %d.\n", somaAcima);

    return 0;
}