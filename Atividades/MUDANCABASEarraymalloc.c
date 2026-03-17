#include <stdio.h>
#include <stdlib.h>

void imprime(int x){
    if(x<10) printf("%d ", x);
    else switch (x){
        case 10: printf("A "); break;
        case 11: printf("B "); break;
        case 12: printf("C "); break;
        case 13: printf("D "); break;
        case 14: printf("E "); break;
        case 15: printf("F "); break;
    }
}

void conversaoBASE(int q, int d){
    int tamanho, a=q;
    for(tamanho=0; a>0; a=a/q) tamanho++;
    
    int resto;
    int* algarismos = (int*) malloc(sizeof(int)*tamanho);
    int i=0;
    
    do{
        resto = q%d;
        algarismos[i]=resto;
        q=q/d;
        i++;
    } while (q>0); //ou for
    
    for(i=i-1; i>=0; i--) imprime(algarismos[i]);
}

int main(){
    int n, b;
    
    printf("Insira um número inteiro positivo na base 10: ");
    scanf("%d", &n);
    if(n<0){
        printf("Erro! Insira um valor positivo!");
        return -1;
    }
    
    printf("Insira o valor para a nova base [2,16]: ");
    scanf("%d", &b);
    if(b<2 || b>16){
        printf("Erro! O valor deve estar entre 2 e 16");
        return -1;
    }
    
    printf("O valor %d na base %d é: ", n, b);
    conversaoBASE(n,b);
    
    return 0;
}