#include <stdio.h>

int main() {
  char nome[256];
  double salario_fixo, vendas_total, salario_final;

  scanf("%s", nome);
  scanf("%lf", &salario_fixo);
  scanf("%lf", &vendas_total);

  salario_final = salario_fixo + (vendas_total * 0.15);

  printf("TOTAL = R$ %.2lf\n", salario_final);

  return 0;
}
