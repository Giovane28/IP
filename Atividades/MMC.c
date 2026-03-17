#include <stdio.h>

int calculaMMC(int x, int y){
    int maior, mmc=0;
    if (x>y) maior = x; else maior = y;
    
    while(mmc==0){
        if(maior%x==0 && maior%y==0) mmc=maior;
        maior++;
    }

    return mmc;
}

int main() {
    int a, b, mmc;
    printf("Entre com dois valores separados por espaço, enter ou tab:\n");
    scanf("%d %d", &a, &b);

    mmc = calculaMMC(a,b);
    printf("O MMMC entre %d e %d é: %d\n", a, b, mmc);

return 0;
}


#include <stdio.h>

int calcularMMC(int x, int y){
    int maior, mmc=0;
    
    if(x>y) maior=x; else maior=y;
    
    while(mmc==0){
        if(maior%x==0 && maior%y==0) mmc = maior;
        maior++;
        
    }
    
}

int main(){
    int a, b, mmc;
    
    printf("CALCULADORA DE MMC\n\n");
    printf("Entre com dois valores inteiros separados por espaço: ");
    scanf("%d %d", &a, &b);
    mmc = calcularMMC(a,b);
    printf("O mmc entre %d e %d é %d", a, b, mmc);
    
    return 0;
}