#include <stdio.h>

int main() {
int m[4][4];
int soma_diag = 0;
int pares = 0;
int maior;

```
// Leitura
for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
        printf("Digite o valor [%d][%d]: ", i, j);
        scanf("%d", &m[i][j]);

        if (i == 0 && j == 0) {
            maior = m[i][j];
        } else {
            if (m[i][j] > maior) {
                maior = m[i][j];
            }
        }

        if (m[i][j] % 2 == 0) {
            pares++;
        }

        if (i == j) {
            soma_diag += m[i][j];
        }
    }
}

printf("\nSoma da diagonal principal: %d", soma_diag);
printf("\nQuantidade de numeros pares: %d", pares);
printf("\nMaior elemento: %d\n", maior);

return 0;
```

}

