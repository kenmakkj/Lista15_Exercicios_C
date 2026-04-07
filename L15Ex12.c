#include <stdio.h>
struct Data {
int dia;
int mes;
int ano;
};
struct Aluno {
char nome[50];
int idade;
struct Data nascimento;
};
int main() {
struct Aluno a;
printf("Nome: ");
scanf("%49s", a.nome);
printf("Idade: ");
scanf("%d", &a.idade);
printf("Dia de nascimento: ");
scanf("%d", &a.nascimento.dia);
printf("Mes de nascimento: ");
scanf("%d", &a.nascimento.mes);
printf("Ano de nascimento: ");
scanf("%d", &a.nascimento.ano);
printf("\nDados do aluno:\n");
printf("Nome: %s\n", a.nome);
printf("Idade: %d\n", a.idade);
printf("Nascimento: %02d/%02d/%04d\n",
a.nascimento.dia,
a.nascimento.mes,
a.nascimento.ano);
return 0;
}