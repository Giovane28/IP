// 1
#include <stdio.h>

int main(){
    float x, polegada, pe, jarda;
    printf("Entre com um valor em centímetros: ");
    scanf("%f", &x);
    
    polegada=x/2.54;
    pe=polegada/12;
    jarda=pe/3;
    
    printf("Valor em polegadas: %.2f\n", polegada);
    printf("Valor em pés: %.2f\n", pe);
    printf("Valor em jardas: %.2f\n", jarda);
    
    
    return 0;
}

// 2
// o compilador serve para traduzir a linguagem humana escrita em C, para a linguagem
// de máquina em binário
// 10011001= 99 em hexadecimal = 9 . 16elev0 + 9 . 16elev1 = 9 + 144 = 153

// 3
#include <stdio.h>

double areaRetangulo (double largura, double altura){
    double areadoretangulo;
    areadoretangulo = largura * altura;

    return areadoretangulo;
}

double areaDoQuadrado (double lado){
    double areadoquadrado;
    areadoquadrado = areaRetangulo(lado, lado);
    
    return areadoquadrado;
}

int main(){
    double x;
    printf("Entre com um valor para a área do quadrado: ");
    scanf("%lf", &x);
    
    printf("Área do quadrado = %.2f", areaDoQuadrado(x));
    
    return 0;
}

// 4
// 8 bytes pois sao 2 parametros que sao variaveis double

// 5
#include <stdio.h>

int main(){
    
    float a, b, c;
    
    printf("Entre com 3 valores: ");
    scanf("%f %f %f", &a, &b, &c);
    
    if(a+b>c && a+c>b && b+c>a) printf("Os valores lidos compoem um triangulo valido!\n");
    else{
        printf("Os valores lidos NAO compoem um triangulo valido! :(\n");
        return -1;
    }
        
    if(a==b && b==c) printf("Os valores formam um triangulo EQUILATERO\n");
    else if(a==b || a==c || b==c) printf("Os valores formam um triangulo ISOCELES\n");
    else printf("Os valores formam um triangulo ESCALENO\n");
    
    return 0;
}

// 6
#include <stdio.h>

int main() {
    int n;
    printf("Entre com um valor natural para se calcular a soma de seus algarismos: ");
    scanf("%d", &n);
    
    if(n<=0) {
        printf("Erro: valor %d não é natural!", n);
        return -1;
    }
    
    int resto, soma=0;
    
    for(int q = n ; q>=1 ; q = q/10){
        resto = q%10;
        soma = soma + resto;
    }
    
    printf("A soma é igual a: %d", soma);

    return 0;
}









