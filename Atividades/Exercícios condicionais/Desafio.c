#include <stdio.h>

/* 3) Desafio! Considere as alíquotas de imposto de renda em 2023 abaixo:

Faixa 1: Até R$ 1.903,98: isento
Faixa 2: De R$ 1.903,99 até R$ 2.826,65: 7,5%
Faixa 3: De R$ 2.826,66 até R$ 3.751,05: 15%
Faixa 4: De R$ 3.751,06 até R$ 4.664,68: 22,5%
Faixa 5: Acima de R$ 4.664,68: 27,5%
Escreva um programa em linguagem C que recebe como entrada o valor do salário da pessoa e imprime qual a sua faixa e qual a porcentagem do imposto devido (isento, 7,5%, 15%, 22,5% ou 27,5%).
*/

int main() {
    float salario;
    
    printf("Digite o valor de seu salário: R$");
    scanf("%f", &salario);
    
    if (salario>=0 && salario<=1903.98) printf("Faixa 1: isento");
    else
        if (salario>1903.98 && salario<=2826.65) printf("Faixa 2: imposto devido é de 7,5%%");
        else
            if (salario>2826.65 && salario<=3751.05) printf("Faixa 3: imposto devido é de 15%%");
            else
                if (salario>3751.05 && salario<=4664.68) printf("Faixa 4: imposto devido é de 22,5%%");
                else
                    if (salario>4664.68) printf("Faixa 5: imposto devido é de 27,5%%");
                    else printf("valor inválido");
    
    return 0;
}