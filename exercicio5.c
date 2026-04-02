#include <stdio.h>

int main() {
    char modo = 'i';
    for(; modo != 'F'; ) {
        printf("Digite o modo (L - lavar, S - secar, E - enxaguar, F - fim): ");
        scanf("%c", &modo);
        
        switch(modo) {
            case 'L':
            printf("Lavando\n");
            getchar();
            break;
            case 'S':
            printf("Secando\n");
            getchar();
            break;
            case 'E':
            printf("Enxaguando\n");
            getchar();
            break;
            case 'F':
            printf("Fim\n");
            getchar();
            break;
            }
        }
    printf("Finalizado");
    return 0;
    }