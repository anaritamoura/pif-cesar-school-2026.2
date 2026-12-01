#include <stdio.h>

typedef struct {
    int hora, minuto;
} Hora;

typedef struct {
    char placa[10];
    Hora entrada, saida;
} Veiculo;

int calcularPermanencia(Veiculo v) {
    int entrada = v.entrada.hora * 60 + v.entrada.minuto;
    int saida = v.saida.hora * 60 + v.saida.minuto;

    if (saida < entrada)
        saida += 24 * 60;

    return saida - entrada;
}

int main() {
    Veiculo v;
    int minutos, horas;
    float valor;

    printf("Placa: ");
    scanf("%9s", v.placa);

    printf("Horario de entrada (h m): ");
    scanf("%d %d", &v.entrada.hora, &v.entrada.minuto);

    printf("Horario de saida (h m): ");
    scanf("%d %d", &v.saida.hora, &v.saida.minuto);

    minutos = calcularPermanencia(v);

    horas = minutos / 60;

    if (minutos % 60 != 0)
        horas++;

    valor = horas * 5.0;

    printf("Permanencia: %d minutos\n", minutos);
    printf("Total a pagar: R$ %.2f\n", valor);

    return 0;
}