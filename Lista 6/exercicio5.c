/*Questão 05. Funções que Recebem Vetores — Crie as funções int somaVetor(int v[], int n),
int maiorValor(int v[], int n) e int buscaValor(int v[], int n, int x), esta última devolvendo a
posição da primeira ocorrência de x ou -1 se não existir. Na main(), leia um vetor de 8 inteiros,
chame as três funções e exiba os resultados.*/

#include <stdio.h>
#include <windows.h>

int somaVetor(int v[], int n);
int maiorValor(int v[], int n);
int buscaValor(int v[], int n, int x);

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int inteiros[8], posicao;

    for (int i = 0; i < 8; i++) {
        printf("Digite um número inteiro: ");
        scanf("%d", &inteiros[i]);
    }

    posicao = buscaValor (inteiros, 8, 5);

    printf("A soma dos elementos do vetor é %d.\n", somaVetor(inteiros, 8));
    printf("O maior valor do vetor é %d.\n", maiorValor(inteiros, 8));

    if (posicao != -1) {
        printf("O valor 5 foi encontrado na posição %d.\n", posicao);
    } else {
        printf("O valor 5 não foi encontrado no vetor.\n");
    }

    return 0;
}

int somaVetor(int v[], int n) {
    int soma = 0;
    for(int i = 0; i < n; i++) {
        soma += v[i];
    }
    return soma;
}

int maiorValor(int v[], int n) {
    int maior = v[0];
    for (int i = 1; i < n; i++) {
        if (v[i] > maior) {
            maior = v[i];
        }
    }
    return maior;
}

int buscaValor(int v[], int n, int x) {
    for (int i = 0; i < n; i++) {
        if (v[i] == x) {
            return i;
        }
    }
    return -1;
}