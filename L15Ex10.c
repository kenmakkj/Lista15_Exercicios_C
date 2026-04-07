#include <stdio.h>
struct Ponto {
int x;
int y;
};
void mostrarPonto(struct Ponto p) {
printf("Ponto = (%d, %d)\n", p.x, p.y);
}
int main() {
struct Ponto p;
printf("Digite x: ");
scanf("%d", &p.x);
printf("Digite y: ");
scanf("%d", &p.y);
mostrarPonto(p);
return 0;
}