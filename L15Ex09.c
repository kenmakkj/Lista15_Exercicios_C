#include <stdio.h>
struct Retangulo {
float base;
float altura;
};
int main() {
struct Retangulo r;
float area;
printf("Digite a base: ");
scanf("%f", &r.base);
printf("Digite a altura: ");
scanf("%f", &r.altura);
area = r.base * r.altura;
printf("Area = %.2f\n", area);
return 0;
}