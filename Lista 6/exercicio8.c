/*Questão 08. Matriz Transposta — Leia uma matriz 3x4 de inteiros e gere sua transposta em
uma matriz 4x3. Imprima a original e a transposta lado a lado ou uma após a outra.*/

#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int matrizBase[3][4];

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("Digite o %dº elemento da %dª linha: ", j + 1, i + 1);
            scanf("%d", &matrizBase[i][j]);
        }
    }

    printf("*** Matriz Base ***\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 4; j++) {
            printf("%d\t", matrizBase[i][j]);
        }
        printf("\n");
    }

    printf("\n*** Matriz Transposta ***\n");

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 3; i++) {
            printf("%d\t", matrizBase[i][j]);
        }
        printf("\n");
    }

    return 0;
}