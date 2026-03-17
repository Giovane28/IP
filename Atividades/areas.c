#include <stdio.h>
#include <math.h>

double areaTrapezio(double baseMaior, double baseMenor, double altura){
    double area;
    
    area = (baseMaior + baseMenor)/2*altura;
    
    return area;
}

double areaRetangulo(double base, double altura){
    double area = areaTrapezio(base, base, altura);
    return area;
}

double areaQuadrado(double lado){
    double area;
    
    area = pow(lado,2);
    
    return area;
}

int main (){
    printf("Área do trapézio: %f\n", areaTrapezio(3,2,1));
    printf("Área retângulo: %f\n", areaRetangulo(11,27));
    printf("Área do quadrado: %f\n", areaQuadrado(5));
    
    return 0;
}