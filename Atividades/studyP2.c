#include <stdio.h>
#include <stdlib.h>

typedef struct aluno {
    char nome[50];
    int matricula;
    float* notas;
    float media;
}  Aluno;

void bubbleSort(float* arranjoMedias, int n){
    float aux;
    for(int ult=n-1; ult>0; ult--){
        for(int i=0; i<ult; i++){
            if(arranjoMedias[i]>arranjoMedias[i+1]){
                aux = arranjoMedias[i];
                arranjoMedias[i] = arranjoMedias[i+1];
                arranjoMedias[i+1] = aux;
            }
        }
    }
}

int main() {
    int n, m;
    
    printf("Número de alunos: ");
    scanf("%d", &n);
    
    printf("Número de disciplinas: ");
    scanf("%d", &m);
    
    Aluno* quem = (Aluno*) malloc(sizeof(Aluno)*n);

    printf("Nome das disciplinas separadas por espaço: ");
    char** disciplinas = (char**) malloc(sizeof(char*)*m);
    for(int i=0; i<m; i++){
        disciplinas[i] = malloc(sizeof(char)*50);
        scanf("%s", &disciplinas[i]);
    }
    
    for(int i=0; i<n; i++){
        
        printf("Aluno %i:\n\tNome: ", i+1);
        scanf("%s", &quem[i].nome);
        
        printf("\tMatrícula: ");
        scanf("%i", &quem[i].matricula);
        
        printf("\tNotas das matérias respectivamente separadas por espaco: ");
        quem[i].notas = (float*) malloc(sizeof(float)*m);
        float soma=0;
        for (int j=0; j<m; j++){
            scanf("%f", &quem[i].notas[j]);
            soma+=quem[i].notas[j];
        }
        
        quem[i].media = soma/m;
    }
    
    printf("\n\n");

    for(int i=0; i<n; i++){
        printf("%10s (%4i): ", quem[i].nome, quem[i].matricula);
        for(int j=0; j<m; j++) printf("%2.2f ", quem[i].notas[j]);
        printf("| Média = %2.2f\n", quem[i].media);
    }
    
    printf("\n\nMédias em ordem decrescente\n");
    
    float* arranjoMedias = (float*) malloc(sizeof(float)*n);
    for(int i=0; i<n; i++) arranjoMedias[i] = quem[i].media;
    
    bubbleSort(arranjoMedias, n);
    
    for(int i=n-1; i>=0; i--)
    printf("%10s (%4i): Média: %2.2f\n", quem[i].nome, quem[i].matricula, quem[i].media);
    
    printf("Melhor média: %s\n", quem[n-1].nome);
    printf("Pior média: %s\n", quem[0].nome);
    
    return 0;
}