#include <stdio.h>

//Função para imprimir os valores, e trocar valores acima de 10 para letras
void imprimeAlg(int n){
    if (n>=0 && n<=9) printf("%d", n);
    switch(n){
        case 10: printf("A");
        case 11: printf("B");
        case 12: printf("C");
        case 13: printf("D");
        case 14: printf("E");
        case 15: printf("F");
    }
}

//Função que executa a mudança de base
void mudancaBase(int v, int b){ //v=valor b=base
    int q, r; //q=quociente r=resto
    
    r = v%b;
    imprimeAlg(r);
    q = v/b;
    
    while (q>0){
        r = q%b;
        imprimeAlg(r);
        q = q/b;
    }
    
}

//Função principal
int main (){
    
    int x, y;
    
    printf("Entre com um número positivo a ser convertido: ");
    scanf("%d", &x);
    if (x<0) {
        printf("Entre com um valor positivo!");
        return 1;
    }
    
    printf("Entre com um valor inteiro para a nova base (entre 2 e 16): ");
    scanf("%d", &y);
    if (y<2 || y>16) {
        printf("O valor para a nova base deve estar no intervalo [2,16]");
        return 1;
    }
    
    printf("O número %d na base %d, é: ", x, y);
    mudancaBase(x,y);
    
    return 0;
}