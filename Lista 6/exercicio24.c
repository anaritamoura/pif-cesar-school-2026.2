#include <stdio.h>

typedef struct {
    char alimento[50];
    float peso;
    int calorias;
} Dieta;

int main() {
    Dieta alimentos[5];
    int totalCalorias = 0, maior = 0;

    for (int i = 0; i < 5; i++) {
        printf("Alimento: ");
        scanf(" %[^\n]", alimentos[i].alimento);

        printf("Peso da porcao (g): ");
        scanf("%f", &alimentos[i].peso);

        printf("Calorias: ");
        scanf("%d", &alimentos[i].calorias);

        totalCalorias += alimentos[i].calorias;

        if (i == 0 || alimentos[i].calorias > alimentos[maior].calorias)
            maior = i;
    }

    printf("\nLista de alimentos:\n");

    for (int i = 0; i < 5; i++) {
        printf("%s - %.1fg - %d calorias\n",
               alimentos[i].alimento,
               alimentos[i].peso,
               alimentos[i].calorias);
    }

    printf("Total de calorias: %d\n", totalCalorias);
    printf("Alimento mais calorico: %s\n", alimentos[maior].alimento);

    return 0;
}