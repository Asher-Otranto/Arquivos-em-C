#include <stdio.h>

int main() {
int n;

```
printf("Digite a quantidade de pessoas: ");
scanf("%d", &n);

int idades[n];
int jovens = 0, adultos = 0, idosos = 0;

for (int i = 0; i < n; i++) {
    printf("Digite a idade da pessoa %d: ", i + 1);
    scanf("%d", &idades[i]);

    if (idades[i] >= 18 && idades[i] < 35) {
        jovens++;
    } else if (idades[i] >= 35 && idades[i] < 65) {
        adultos++;
    } else if (idades[i] >= 65) {
        idosos++;
    }
}

printf("\nJovens: %d\n", jovens);
printf("Adultos: %d\n", adultos);
printf("Idosos: %d\n", idosos);

return 0;
```

}

