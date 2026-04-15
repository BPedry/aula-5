#include <stdio.h>
#include <math.h>

int main() {
    float C;
    float i;
    int t;
    
    printf("Digite seu capital: ");
    scanf("%f", &C);
    
    printf("Digite sua taxa de rendimento (%%): ");
    scanf("%f", &i);
    
    printf("Digite a quantidade de meses: ");
    scanf("%d", &t);
    
    i = i / 100;
    
    for(int contador = 1; contador <= t; contador++){
        float M = C * pow(1 + i, contador);
        printf("Mes %d: %f\n", contador, M);
    } 
    
    return 0;
}