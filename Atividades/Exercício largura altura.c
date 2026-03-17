#include <stdio.h>

int retangulo(int largura, int altura){
    int l, a;
    a=1;
    while(a<=altura){
        l=1;
        while(l<=largura){
        printf("#");
        l = l + 1;
        }
        printf("\n");
        a = a + 1;
    }
    
}


int main() {
    retangulo(50,50);

    return 0;
}