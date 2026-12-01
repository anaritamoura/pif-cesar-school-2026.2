#include <stdio.h>

int meuStrlen(char s[]) {
    int i = 0;

    while (s[i] != '\0')
        i++;

    return i;
}

void inverte(char s[]) {
    int tamanho = meuStrlen(s);

    for (int i = 0; i < tamanho / 2; i++) {
        char temp = s[i];
        s[i] = s[tamanho - 1 - i];
        s[tamanho - 1 - i] = temp;
    }
}

void removeChar(char s[], int pos) {
    int tamanho = meuStrlen(s);

    if (pos < 0 || pos >= tamanho)
        return;

    for (int i = pos; i < tamanho; i++)
        s[i] = s[i + 1];
}

int main() {
    char texto[100];
    int pos;

    printf("Digite uma string: ");
    fgets(texto, sizeof(texto), stdin);

    // Remove o \n inserido pelo fgets
    int tamanho = meuStrlen(texto);
    if (texto[tamanho - 1] == '\n')
        texto[tamanho - 1] = '\0';

    printf("Tamanho: %d\n", meuStrlen(texto));

    inverte(texto);
    printf("Invertida: %s\n", texto);

    printf("Digite a posicao para remover (0-based): ");
    scanf("%d", &pos);

    removeChar(texto, pos);
    printf("Apos remover: %s\n", texto);

    return 0;
}