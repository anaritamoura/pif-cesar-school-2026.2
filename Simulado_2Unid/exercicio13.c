/*Questão 13. Vendas por Loja e Produto (Matriz) (Cap. 7) — Uma rede possui 4 lojas que
vendem 3 produtos. Declare uma matriz int vendas[4][3], leia as quantidades vendidas de
cada produto em cada loja e exiba o total vendido por loja e qual produto vendeu mais
unidades no total da rede.*/

#include <stdio.h>
#include <windows.h>

int main() {
    SetConsoleOutputCP(CP_UTF8);
    SetConsoleCP(CP_UTF8);

    int vendas[4][3];
    int vendidos, totalLoja, totalProduto, maiorTotal = 0, produtoMaisVendido;

    for (int j = 0; j < 4; j++) {
        for (int i = 0; i < 3; i++) {
            printf("Digite a quantidade de produtos %d vendidos na loja %d: ", i + 1, j + 1);
            scanf("%d", &vendidos);
            vendas[j][i] = vendidos;
        }
        printf("\n");
    }

    for (int j = 0; j < 4; j++) {
        totalLoja = 0;
        for (int i = 0; i < 3; i++) {
            totalLoja += vendas[j][i];
        }

        printf("Total vendido na loja %d: %d\n", j + 1, totalLoja);
    }

    for (int i = 0; i < 3; i++) {
        totalProduto = 0;
        for (int j = 0; j < 4; j++) {
            totalProduto += vendas[j][i];
        }
        if (totalProduto > maiorTotal) {
            maiorTotal = totalProduto;
            produtoMaisVendido = i + 1;
        }
    }

    printf("O produto que mais vendeu na rede foi o produto %d.\n", produtoMaisVendido);

    return 0;
}