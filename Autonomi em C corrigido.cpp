#include <stdio.h>

int main() {
    int LiCombustivel, LiConsumoMedio, Autonomia;
    printf("Digite a quantidade de combustivel:");
    scanf("%d", &LiCombustivel);
    printf("\nDigite o consumo medio(km/l):");
    scanf("%d",&LiConsumoMedio);

    Autonomia =  LiCombustivel * LiConsumoMedio;
    printf("\nA autonomia  do carro e:%d km", Autonomia);
    
    return 0;
}
