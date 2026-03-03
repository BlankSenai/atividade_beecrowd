#include <stdio.h>

int main() {
    double N;
    scanf("%lf", &N);

    int valor = (int)(N * 100 + 0.5);

    int notas[] = {10000, 5000, 2000, 1000, 500, 200};
    int moedas[] = {100, 50, 25, 10, 5, 1};
    double notasVal[] = {100.00, 50.00, 20.00, 10.00, 5.00, 2.00};
    double moedasVal[] = {1.00, 0.50, 0.25, 0.10, 0.05, 0.01};
    int i;

    printf("NOTAS:\n");
    for (i = 0; i < 6; i++) {
        printf("%d nota(s) de R$ %.2f\n", valor / notas[i], notasVal[i]);
        valor %= notas[i];
    }

    printf("MOEDAS:\n");
    for (i = 0; i < 6; i++) {
        printf("%d moeda(s) de R$ %.2f\n", valor / moedas[i], moedasVal[i]);
        valor %= moedas[i];
    }

    return 0;
}
