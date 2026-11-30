/*Questão 01. Notas da Turma — Declare #define TAM 10 e um vetor de float. Leia as notas de
TAM alunos e exiba a média da turma, a maior nota, a menor nota e quantos alunos ficaram
com nota acima da média.*/

#include <stdio.h>
#include <windows.h>

#define TAM 10

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    float alunos[TAM], soma = 0, media, maior, menor;
    int quantidadeAcima = 0;

    for (int i = 0; i < TAM; i++) {
        printf("Digite a nota do %d aluno: ", i + 1);
        scanf("%f", &alunos[i]);
        soma += alunos[i];
    }

    media = soma / TAM;

    maior = alunos[0];

    for (int i = 1; i < TAM; i++) {
        if (alunos[i] > maior) {
            maior = alunos[i];
        }
    }

    for (int i = 0; i < TAM; i++) {
        if (alunos[i] > media) {
            quantidadeAcima++;
        }
    }

    menor = alunos[0];

    for (int i = 1; i < TAM; i++) {
        if (alunos[i] < menor) {
            menor = alunos[i];
        }
    }

    printf("A média da turma é %.2f.\n", media);
    printf("A maior nota da turma é %.2f.\n", maior);
    printf("A menor nota da turma é %.2f.\n", menor);
    printf("%d alunos ficaram acima da média.\n", quantidadeAcima);

    return 0;
}