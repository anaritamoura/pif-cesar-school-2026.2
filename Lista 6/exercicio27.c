#include <stdio.h>

typedef union {
    int i;
    float f;
    char c;
} Valor;

typedef enum {
    INTEIRO, REAL, CARACTERE
} Tipo;

typedef struct {
    Tipo tipo;
    Valor valor;
} Registro;

int main() {
    Registro registros[3];

    for (int i = 0; i < 3; i++) {
        int opcao;

        printf("\nTipo (0-Inteiro, 1-Real, 2-Caractere): ");
        scanf("%d", &opcao);

        registros[i].tipo = opcao;

        switch (opcao) {
            case INTEIRO:
                printf("Digite um inteiro: ");
                scanf("%d", &registros[i].valor.i);
                break;

            case REAL:
                printf("Digite um real: ");
                scanf("%f", &registros[i].valor.f);
                break;

            case CARACTERE:
                printf("Digite um caractere: ");
                scanf(" %c", &registros[i].valor.c);
                break;
        }
    }

    printf("\nRegistros:\n");

    for (int i = 0; i < 3; i++) {
        switch (registros[i].tipo) {
            case INTEIRO:
                printf("Inteiro: %d\n", registros[i].valor.i);
                break;

            case REAL:
                printf("Real: %.2f\n", registros[i].valor.f);
                break;

            case CARACTERE:
                printf("Caractere: %c\n", registros[i].valor.c);
                break;
        }
    }

    printf("Tamanho de Valor: %zu bytes\n", sizeof(Valor));

    /*
       A union compartilha a mesma memoria entre seus membros.
       Seu tamanho e suficiente para armazenar o maior membro,
       considerando tambem os requisitos de alinhamento.
    */

    return 0;
}