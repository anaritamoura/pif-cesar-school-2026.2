#include <stdio.h>
#include <string.h>

int ehPalindromo(char s[]) {
    int tamanho = strlen(s);

    for (int i = 0; i < tamanho / 2; i++) {
        if (s[i] != s[tamanho - 1 - i])
            return 0;
    }

    return 1;
}

int main() {
    char palavra[100];

    printf("Digite uma palavra: ");
    scanf("%99s", palavra);

    if (ehPalindromo(palavra))
        printf("Eh palindromo\n");
    else
        printf("Nao eh palindromo\n");

    return 0;
}