#include <stdio.h>
struct Ponto {
int x;
int y;
};
int main() {
struct Ponto p;
printf("Digite x: ");
scanf("%d", &p.x);
printf("Digite y: ");
scanf("%d", &p.y);
printf("Ponto = (%d, %d)\n", p.x, p.y);
return 0;
}