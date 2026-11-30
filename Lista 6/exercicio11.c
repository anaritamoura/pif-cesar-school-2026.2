/*Questão 11. Ocupação de um Condomínio (Matriz 3D) — Declare int ocup[3][2][4],
representando 3 blocos, 2 andares por bloco e 4 apartamentos por andar, em que cada
posição guarda o número de moradores. Leia os valores e exiba o total de moradores de cada
bloco e o total geral do condomínio.*/

#include <stdio.h>
#include <windows.h>

int main(){
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int ocupacao[3][2][4], totalGeral = 0, totalBloco;

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 4; k++) {
                printf("Digite o número de moradores do %dº apartamento no %dº andar do %dº bloco: ", k + 1, j + 1, i + 1);
                scanf("%d", &ocupacao[i][j][k]);
            }
        }
    }

    for (int i = 0; i < 3; i++) {
        totalBloco = 0;
        for (int j = 0; j < 2; j++) {
            for (int k = 0; k < 4; k++) {
                totalGeral += ocupacao[i][j][k];
                totalBloco += ocupacao[i][j][k];
            }
        }
        printf("Total de moradores do %dº bloco: %d\n", i + 1, totalBloco);
    }

    printf("Total geral de moradores: %d.\n", totalGeral);

    return 0;
}