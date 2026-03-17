#include <stdio.h>

typedef struct aux{
  float baseMenor;
  float baseMaior;
  float altura;
} TRAPEZIO;

float areaTrapezio1(TRAPEZIO t1) {
    float area;
    area = (t1.baseMenor+t1.baseMaior)/2 * t1.altura;
    return area;
}

float areaTrapezio2(TRAPEZIO* r1) {
    float area;
    area = (r1->baseMenor+r1->baseMaior)/2 * r1->altura;
    return area;
}


int main() {
  TRAPEZIO trap;
  trap.baseMenor = 3.5;
  trap.baseMaior = 4.5;
  trap.altura = 2.125;
  printf("Area do trapezio: %.2f\n",areaTrapezio1(trap));

  printf("Area do trapezio: %.2f\n",areaTrapezio2(&trap));
  
  return 0;
}


/* SAIDA
Area do trapezio: 8.50
Area do trapezio: 8.50
*/