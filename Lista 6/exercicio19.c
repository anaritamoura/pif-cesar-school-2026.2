#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char nomes[5][30];
    int maior = 0, menor = 0, iguais = 0;

    for (int i = 0; i < 5; i++) {
        printf("Digite o nome %d: ", i + 1);
        scanf("%29s", nomes[i]);
    }

    for (int i = 1; i < 5; i++) {
        if (strlen(nomes[i]) > strlen(nomes[maior]))
            maior = i;

        if (strlen(nomes[i]) < strlen(nomes[menor]))
            menor = i;
    }

    for (int i = 0; i < 5; i++) {
        if (tolower(nomes[i][0]) == tolower(nomes[0][0]))
            iguais++;
    }

    printf("Nome mais longo: %s\n", nomes[maior]);
    printf("Nome mais curto: %s\n", nomes[menor]);
    printf("Nomes com a mesma inicial do primeiro: %d\n", iguais);

    return 0;
}