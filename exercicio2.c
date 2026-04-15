#include <stdio.h>
int main() {
    float C;
    float i;
    int mes = 1;
    
    printf("Digite seu capital: ");
    scanf("%f", &C);
    
    printf("Digite sua taxa de rendimento(%): ");
    scanf("%f", &i);
    
    for(float contador = 1; contador <= 12; ++contador){
        float M = C * (1 + (i/100) * contador);
        printf("Mes %d: %.2f \n", mes, M);
        ++mes;
    }
    
    return 0;
}