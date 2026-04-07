#include <stdio.h>
struct Aluno {
char nome[50];
int idade;
float nota;
};
int main() {
struct Aluno turma[3];
int i;
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: ");
scanf("%49s", turma[i].nome);
printf("Idade: ");
scanf("%d", &turma[i].idade);
printf("Nota: ");
scanf("%f", &turma[i].nota);
}
printf("\nDados da turma:\n");
for (i = 0; i < 3; i++) {
printf("\nAluno %d\n", i + 1);
printf("Nome: %s\n", turma[i].nome);
printf("Idade: %d\n", turma[i].idade);
printf("Nota: %.2f\n", turma[i].nota);
}
return 0;
}