#include <stdio.h>
struct Data {
int dia;
int mes;
int ano;
};
int main() {
struct Data d;
printf("Digite o dia: ");
scanf("%d", &d.dia);
printf("Digite o mes: ");
scanf("%d", &d.mes);
printf("Digite o ano: ");
scanf("%d", &d.ano);
printf("Data: %02d/%02d/%04d\n", d.dia, d.mes, d
.ano);
return 0;
}