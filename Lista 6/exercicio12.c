#include <stdio.h>

char tab[3][3] = {
    {' ', ' ', ' '},
    {' ', ' ', ' '},
    {' ', ' ', ' '}
};

void imprimirTabuleiro() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf(" %c ", tab[i][j]);
            if (j < 2) printf("|");
        }
        printf("\n");
        if (i < 2) printf("---+---+---\n");
    }
}

int verificar(char tab[3][3]) {
    // Linhas e colunas
    for (int i = 0; i < 3; i++) {
        if (tab[i][0] != ' ' &&
            tab[i][0] == tab[i][1] &&
            tab[i][1] == tab[i][2])
            return 1;

        if (tab[0][i] != ' ' &&
            tab[0][i] == tab[1][i] &&
            tab[1][i] == tab[2][i])
            return 1;
    }

    // Diagonais
    if (tab[0][0] != ' ' &&
        tab[0][0] == tab[1][1] &&
        tab[1][1] == tab[2][2])
        return 1;

    if (tab[0][2] != ' ' &&
        tab[0][2] == tab[1][1] &&
        tab[1][1] == tab[2][0])
        return 1;

    // Verifica empate
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (tab[i][j] == ' ')
                return 0;

    return 2;
}

int main() {
    int linha, coluna, resultado = 0;
    char jogador = 'X';

    while (resultado == 0) {
        imprimirTabuleiro();

        printf("Jogador %c, digite linha e coluna: ", jogador);
        scanf("%d %d", &linha, &coluna);

        if (linha < 0 || linha > 2 || coluna < 0 || coluna > 2) {
            printf("Posicao invalida!\n");
            continue;
        }

        if (tab[linha][coluna] != ' ') {
            printf("Posicao ocupada!\n");
            continue;
        }

        tab[linha][coluna] = jogador;
        resultado = verificar(tab);

        if (resultado == 1) {
            imprimirTabuleiro();
            printf("Jogador %c venceu!\n", jogador);
        } else if (resultado == 2) {
            imprimirTabuleiro();
            printf("Empate!\n");
        } else {
            jogador = (jogador == 'X') ? 'O' : 'X';
        }
    }

    return 0;
}