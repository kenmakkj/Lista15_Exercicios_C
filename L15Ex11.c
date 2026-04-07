#include <stdio.h>
struct Aluno {
char nome[50];
int idade;
float nota;
};
int aprovado(struct Aluno a) {
if (a.nota >= 6.0f) {
return 1;
}
return 0;
}