#include <stdio.h>
struct Aluno {
char nome[50];
int idade;
float nota;
};
int main() {
struct Aluno a = {"Maria", 20, 8.5f};
printf("Nome: %s\n", a.nome);
printf("Idade: %d\n", a.idade);
printf("Nota: %.2f\n", a.nota);
return 0;
}