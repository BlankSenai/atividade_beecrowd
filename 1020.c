#include <stdio.h>

int main() {
    int N;

    scanf("%d", &N);

    int anos = N / 365;
    N %= 365;
    int meses = N / 30;
    int dias = N % 30;

    printf("%d ano(s)\n", anos);
    printf("%d mes(es)\n", meses);
    printf("%d dia(s)\n", dias);

    return 0;
}
