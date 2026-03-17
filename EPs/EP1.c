#include <stdio.h>

int main() {
    int a, b, i;
    printf("Entre com um numero positivo:");
    scanf("%i",&a);
    
    int dp2=0, dp3=0, soma=0, soma1=0, soma2=0;
    /*
    dp2 = divisível por 2? para usar na 6
    dp3 = divisível por 3? para usar na 6
    soma = soma dos algarismos, para usar na 3 e na 9
    soma1 e soma2 são necessárias para a 11, para somar os algarismos intercalados
    */
    if(a<=0){
        printf("Erro: valor %i negativo!", a);
        return -1;
    }
    
    printf("%i por ser dividido por:", a);
    
    
    for(i=2; i <= 11; ++i){
        switch(i){
            case 2:
                //int dp2 = 0; //divisível por 2? (para usar na 6)
                b = a%10; // b = último dígito
                if (b%2==0) {printf(" 2"); dp2 = 1;} // testar se o último dígito é divisível por 2
            break;
            case 3:
                //int dp3 = 0; //divisível por 3? (para usar na 6)
                //int soma = 0; //soma = soma dos dígitos, q = quociente
                for (int q = a; q>=1 ; q = q/10) { //assim que b for menor que 1 os dígitos terminaram
                    b = q%10; // ir pegando cada dígito e
                    soma = soma + b; //ir somando
                }
                if (soma%3==0) {printf (" 3"); dp3 = 1;}
            break;
            case 4:
                b = a%100; // b = dois últimos dígitos
                if (b%4==0 || b==00) printf (" 4"); // testar se os dois últimos dígitos são divisíveis por 4 ou se são 00
            break;
            case 5:
                b = a%10;
                if(b==5 || b==0) printf(" 5"); //se o último dígito for 5 ou 0
            break;
            case 6: if (dp2 && dp3) printf (" 6"); //se for verdade que é divisível por 2 e por 3, é por 6
            break;
            case 9:
                //soma = 0; //soma = soma dos dígitos, q = quociente
                for (int q = a; q>=1 ; q = q/10) { //assim que b for menor que 1 os dígitos terminaram
                    b = q%10; // ir pegando cada dígito e
                    soma = soma + b; //ir somando
                }
                if (soma%9==0) printf (" 9");
            break;
            case 10:
                b = a%10;
                if(b==0) printf(" 10"); //se o último dígito for 0
            break;
            case 11:
                //int soma1=0, soma2=0; //soma1 pega o último dígito, pula um, soma com o próximo e assim vai, soma2 pega o penúltimo dígito, pula um, soma com o próximo e assim vai...
                for(int q = a ; q>=1 ; q = q/100 ) {
                    b = q%10;
                    soma1 = soma1 + b;
                }
                for(int q = a/10 ; q>=1 ; q = q/100 ) {
                    b = q%10;
                    soma2 = soma2 + b;
                }
                if(soma1-soma2==0 || (soma1-soma2)%11==0) printf (" 11"); //se a diferenca das somas for 0 ou divisivel por 11
            break;
        }
    }
    printf("\n");
    return 0;
}