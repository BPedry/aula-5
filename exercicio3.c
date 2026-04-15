#include <stdio.h>
#include <math.h>

int main() {
    float x;
    float y;
    
    printf("Digite o valor de X: ");
    scanf("%f", &x);
    
    printf("Digite o valor de Y: ");
    scanf("%f", &y);
    
    float op = pow(x,y);
    printf("resultado: %2.f", op);
    
    return 0;
}