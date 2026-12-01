#include <stdio.h>

typedef enum {
    PENDENTE, PAGO, ENTREGUE
} Status;

typedef struct {
    int codigo;
    float valor;
    Status status;
} Pedido;

int main() {
    Pedido pedidos[6];
    int codigo, contagem[3] = {0};
    float totais[3] = {0};

    for (int i = 0; i < 6; i++) {
        printf("Codigo: ");
        scanf("%d", &pedidos[i].codigo);

        printf("Valor: ");
        scanf("%f", &pedidos[i].valor);

        printf("Status (0-Pendente, 1-Pago, 2-Entregue): ");
        scanf("%d", (int *)&pedidos[i].status);
    }

    printf("Codigo do pedido para alterar: ");
    scanf("%d", &codigo);

    for (int i = 0; i < 6; i++) {
        if (pedidos[i].codigo == codigo) {
            printf("Novo status (0-Pendente, 1-Pago, 2-Entregue): ");
            scanf("%d", (int *)&pedidos[i].status);
            break;
        }
    }

    for (int i = 0; i < 6; i++) {
        contagem[pedidos[i].status]++;
        totais[pedidos[i].status] += pedidos[i].valor;
    }

    printf("\nPENDENTES: %d pedidos - R$ %.2f\n",
           contagem[PENDENTE], totais[PENDENTE]);

    printf("PAGOS: %d pedidos - R$ %.2f\n",
           contagem[PAGO], totais[PAGO]);

    printf("ENTREGUES: %d pedidos - R$ %.2f\n",
           contagem[ENTREGUE], totais[ENTREGUE]);

    return 0;
}