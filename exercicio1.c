#include <stdio.h>
int main() {
    float C;
    float i;
    float t;
    
    printf("Digite seu capital: ");
    scanf("%f", &C);
    
    printf("Digite sua taxa de rendimento(%): ");
    scanf("%f", &i);
    
    printf("Digite o a quantidade de meses: ");
    scanf("%f", &t);
    
    float M = C * (1 + (i/100) * t);
    
    printf("Total: %.2f", M);
    return 0;
}