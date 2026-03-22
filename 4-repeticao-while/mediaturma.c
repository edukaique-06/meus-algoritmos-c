#include <stdio.h>

int main() 
{
    int numeroAlunos, contador = 1;
    float n1, n2, mediaAluno, somaMediasTurma = 0, mediaTurma;

    printf("Informe o número de alunos: ");
    scanf("%d", &numeroAlunos);

    while (contador <= numeroAlunos) {
        printf("\n--- Aluno %d ---\n", contador);
        printf("Informe a nota 1: ");
        scanf("%f", &n1);
        printf("Informe a nota 2: ");
        scanf("%f", &n2);

        mediaAluno = (n1 + n2) / 2;
        printf("Média do Aluno %d: %.2f\n", contador, mediaAluno);

        somaMediasTurma = somaMediasTurma + mediaAluno;
        contador++;
    }
    mediaTurma = somaMediasTurma / numeroAlunos;
    printf("\n--- Média da Turma ---\n");
    printf("Média total da turma: %.2f\n", mediaTurma);
}