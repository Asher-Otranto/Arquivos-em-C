#include <stdio.h>

int main() {
     int n;
    printf("defina o numero de espços do vetor:");
    scanf("%d", &n);
    printf("\n=============================================================\n");
    int numerosReais[n], soma = 0, par = 0, impar = 0;
    for(int i = 0;i < n ;i++){
        printf("digite o elemento %d:",i + 1);
        scanf("%d",&numerosReais[i]);
         if(numerosReais[i]%2 == 0){
             par++;
         } else {
             impar++;
         }
    }
    printf("=============================================================\n");
    printf("A qauntidade de elemnetos par e :%d\n ", par);
    printf("A quantidade de elementos impar e:%d\n", impar);
    
    return 0;
}
