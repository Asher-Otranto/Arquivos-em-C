#include <stdio.h>

int main() {
int v[10];
int maior, menor, soma = 0;
float media;
int acima_media = 0;

```
// Leitura
for (int i = 0; i < 10; i++) {
    printf("Digite um numero: ");
    scanf("%d", &v[i]);

    soma += v[i];

    if (i == 0) {
        maior = menor = v[i];
    } else {
        if (v[i] > maior) maior = v[i];
        if (v[i] < menor) menor = v[i];
    }
}

media = soma / 10.0;

// Contar acima da média
for (int i = 0; i < 10; i++) {
    if (v[i] > media) {
        acima_media++;
    }
}

printf("\nMaior: %d", maior);
printf("\nMenor: %d", menor);
printf("\nMedia: %.2f", media);
printf("\nQuantidade acima da media: %d\n", acima_media);

return 0;
```

}

