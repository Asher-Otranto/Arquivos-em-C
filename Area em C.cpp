#include <stdio.h>

int main() {
    float Largura, Comprimento,Area;
    printf("Digite a largura:");
    scanf("%f", &Largura);
    printf("\nDigite o comprimento:");
    scanf("%f",&Comprimento);

    Area =  Largura * Comprimento;
    printf("\nA area do terreno e:%2.f metros quadrados", Area);
    
    return 0;
}
