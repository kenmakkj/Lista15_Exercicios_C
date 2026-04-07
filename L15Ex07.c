#include <stdio.h>
struct Produto {
char nome[50];
float preco;
int quantidade;
};
int main() {
struct Produto v[5];
int i, posMaior = 0;
for (i = 0; i < 5; i++) {
printf("\nProduto %d\n", i + 1);
printf("Nome: ");
scanf("%49s", v[i].nome);
printf("Preco: ");
scanf("%f", &v[i].preco);
printf("Quantidade: ");
scanf("%d", &v[i].quantidade);
}
for (i = 1; i < 5; i++) {
if (v[i].preco > v[posMaior].preco) {
posMaior = i;
}
}
printf("\nProduto com maior preco:\n");
printf("Nome: %s\n", v[posMaior].nome);
printf("Preco: %.2f\n", v[posMaior].preco);
return 0;
}