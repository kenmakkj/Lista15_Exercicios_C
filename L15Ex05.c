#include <stdio.h>
struct Produto {
char nome[50];
float preco;
int quantidade;
};
int main() {
struct Produto v[4];
int i;
for (i = 0; i < 4; i++) {
printf("\nProduto %d\n", i + 1);
printf("Nome: ");
scanf("%49s", v[i].nome);
printf("Preco: ");
scanf("%f", &v[i].preco);
printf("Quantidade: ");
scanf("%d", &v[i].quantidade);
}
printf("\nResumo dos produtos:\n");
for (i = 0; i < 4; i++) {
printf("%s - %.2f\n", v[i].nome, v[i].preco)
;
}
return 0;
}