#include <stdio.h>

int cor(int identificador) {
    switch(identificador) {
        case 1: printf("verde");
        break;
        case 2: printf("amarelo");
        break;
        case 3: printf("azul");
        break;
        case 4: printf("branco");
        break;
        default: printf("identificador inválido");
        return 0;
    }
}

int main() {
    
    cor(1);
    
    return 0;
}