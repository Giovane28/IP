#include <stdio.h>
#include <stdlib.h>

void freeMat(int **matriz, int l){
    for(int i=0 ; i<l ; i++) free (matriz[i]);
    free(matriz);
}

int verificarLinCol(int** matriz, int n){ //n=lado do quadrado
    int* somaLinCol = (int*) malloc(sizeof(int)*(2*n));//arranjo com a somatoria das linhas ate [n-1] e das colunas de [n] em diante
    for(int i=0 ; i<2*n ; i++) somaLinCol[i]=0;
    
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            somaLinCol[i]+=matriz[i][j];
            somaLinCol[n+j]+=matriz[i][j];
        }
    }
    
    for(int j=1 ; j<2*n ; j++){
        if(somaLinCol[0]!=somaLinCol[j]){
            free (somaLinCol);
            return 0;
        }
    }
    
    int soma = somaLinCol[0];
    free (somaLinCol);
    return soma;
}

int verificarDiagonais(int** matriz, int n){
    int diagonal1=0, diagonal2=0;
    
    for(int i=0 ; i<n ; i++){
        diagonal1+=matriz[i][i];
    }
    
    for(int i=0, j=n-1 ; i<n ; i++, j--){
            diagonal2+=matriz[i][j];
    }

    
    if(diagonal1==diagonal2) return diagonal1;
    return 0;
}

int verificarAssociativo(int** matriz, int n){
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            if (matriz[i][j] + matriz[n-1-i][n-1-j] != n*n+1) return 0;
        }
    }
    return 1;
}

int verificarBorda(int** matriz, int n){
    if(n<5) return 0;
    
    //alocando espaco para a matriz sem borda
    int** matrizSemBorda = (int**) malloc(sizeof(int*)*(n-2));
    for(int i=0 ; i<n-2 ; i++) matrizSemBorda[i] = (int*) malloc(sizeof(int)*(n-2));
    
    for(int i=0 ; i<n-2 ; i++){
        for(int j=0; j<n-2 ; j++){
            matrizSemBorda[i][j] = matriz[i+1][j+1];
        }
    }
    int semi = verificarLinCol(matrizSemBorda, n-2);
    int magico = verificarDiagonais(matrizSemBorda, n-2);
    
    freeMat(matrizSemBorda, n-2);
    
    if (semi==magico && semi!=0) return 1;
    return 0;
}

int main(){
    int linhas, colunas;

    //entrando com o numero de linhas e colunas
    printf("Entre o numero de linhas: ");
    scanf("%i", &linhas);
    printf("Entre o numero de colunas: ");
    scanf("%i", &colunas);
    
    //alocando espaco para a matriz
    int** matriz = (int**) malloc(sizeof(int*)*linhas);
    for(int i=0 ; i<linhas ; i++) matriz[i] = (int*) malloc(sizeof(int)*colunas);
    
    //inserindo os valores na matriz
    printf("Entre os valores da matriz:\n");
    for(int i=0 ; i<linhas ; i++){
        for(int j=0 ; j<colunas ; j++){
            scanf("%i", &matriz[i][j]);
        }
    }
    
    //verificando se e um quadrado
    if(linhas!=colunas) {
        printf("Matriz Comum");
        return -1;
    }
    
    int somaLC = verificarLinCol(matriz, linhas);
    int somaD = verificarDiagonais(matriz, linhas);
    int associativo = verificarAssociativo(matriz, linhas);
    int borda = verificarBorda(matriz, linhas);
    
    if (somaLC == somaD && somaLC!=0 && borda) printf("Quadrado Magico Com Borda\n");
    else if (somaLC == somaD && somaLC!=0 && associativo) printf("Quadrado Magico Associativo\n");
    else if(somaLC == somaD && somaLC!=0) printf("Quadrado Magico\n");
    else if(somaLC) printf("Semi Quadrado Magico\n");
    else printf("Matriz Comum\n");


    return 0;
}