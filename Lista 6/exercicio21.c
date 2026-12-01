#include <stdio.h>

typedef struct {
    int horas, minutos, segundos;
} Tempo;

Tempo somaTempo(Tempo a, Tempo b) {
    Tempo resultado;

    resultado.segundos = a.segundos + b.segundos;
    resultado.minutos = a.minutos + b.minutos;
    resultado.horas = a.horas + b.horas;

    resultado.minutos += resultado.segundos / 60;
    resultado.segundos %= 60;

    resultado.horas += resultado.minutos / 60;
    resultado.minutos %= 60;

    return resultado;
}

int main() {
    Tempo t1, t2, resultado;

    printf("Digite o primeiro tempo (h m s): ");
    scanf("%d %d %d", &t1.horas, &t1.minutos, &t1.segundos);

    printf("Digite o segundo tempo (h m s): ");
    scanf("%d %d %d", &t2.horas, &t2.minutos, &t2.segundos);

    resultado = somaTempo(t1, t2);

    printf("Resultado: %02d:%02d:%02d\n",
           resultado.horas, resultado.minutos, resultado.segundos);

    return 0;
}