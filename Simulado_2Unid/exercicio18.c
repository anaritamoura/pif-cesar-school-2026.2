/*Questão 18. Cadastro de Funcionários (Vetor de Estruturas) (Cap. 8) — Defina, com
typedef struct, o tipo Funcionario com nome, código e salário. Leia os dados de 4
funcionários em um vetor e exiba o funcionário com maior salário, a média salarial e, para
cada funcionário com salário abaixo da média, o valor do salário após um reajuste de 10%.*/

#include <stdio.h>
#include <windows.h>

typedef struct {
    char nome[30];
    int codigo;
    float salario;
} Funcionario;

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    // Vetor de struct Funcionario
    Funcionario funcionarios[4];
    
    float salario, soma = 0, media, novoSalario;
    int posicao = 0;

    for (int i = 0; i < 4; i++) {
        printf("Digite o nome do funcionário: ");
        gets(funcionarios[i].nome);

        printf("Digite o código do funcionário: ");
        scanf("%d", &funcionarios[i].codigo);

        printf("Digite o salário do funcionário: ");
        scanf("%f", &funcionarios[i].salario);
        getchar();

        printf("\n");
    }

    salario = funcionarios[0].salario;

    for (int i = 1; i < 4; i++) {
        if (funcionarios[i].salario > salario) {
            salario = funcionarios[i].salario;
            posicao = i;
        }
        soma += salario;
    }

    media = soma / 4;

    printf("O funcionário com maior salário é %s, no valor de R$ %.2f.\n", funcionarios[posicao].nome, funcionarios[posicao].salario);
    printf("A média salarial é R$ %.2f.\n", media);

    for (int i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            novoSalario = funcionarios[i].salario + (funcionarios[i].salario * 0.1);
            printf("O novo salário de %s, após o reajuste de 10%%, ficou %.2f.\n", funcionarios[i].nome, novoSalario);
        }
    }
    
    return 0;
}