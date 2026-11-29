/*Questão 15. Lista de Convidados (Matriz de Strings) (Cap. 7) — Declare char convidados[5]
[30] e leia o nome de 5 convidados. Em seguida, leia um nome e, usando strcmp(), informe se
ele está na lista e em qual posição (de 1 a 5).*/

#include <stdio.h>
#include <windows.h>
#include <string.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    char convidados[5][30];
    char nome[30];
    int encontrou = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite um nome para adicionar na lista: ");
        gets(convidados[i]);
    }

    printf("Digite um nome para verificar: ");
    gets(nome);

    for (int i = 0; i < 5; i++) {
        if (strcmp(nome, convidados[i]) == 0) {
            printf("O nome %s está na %d posição da lista.\n", nome, i + 1);
            encontrou = 1;
        }
    }

    if (encontrou == 0) {
        printf("O nome %s não está na lista.\n", nome);
    }

    return 0;
}