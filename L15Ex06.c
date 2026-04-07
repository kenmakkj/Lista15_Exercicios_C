#include <stdio.h>
struct Aluno {
char nome[50];
int idade;
float nota;
};
int main() {
struct Aluno turma[3];
int i;
float soma = 0.0f, media;
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: ");
scanf("%49s", turma[i].nome);
printf("Idade: ");
scanf("%d", &turma[i].idade);
printf("Nota: ");
scanf("%f", &turma[i].nota);
soma = soma + turma[i].nota;
}
media = soma / 3.0f;
printf("Media da turma = %.2f\n", media);
return 0;
}