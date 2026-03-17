#include <stdio.h>

int main() {
    float x,y,z;

    printf("Entre com três inteiros:");

    scanf("%f %f %f",&x,&y,&z);

    if (x>y && x>z) printf("%f", x);
    else {
        if (y>x && y>z) printf("%f", y);
        else printf("%f", z);
    }
    return 0;
}