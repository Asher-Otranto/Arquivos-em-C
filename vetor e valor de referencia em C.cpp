#include <stdio.h>

int main() {
int vetor[10];
int referencia;
int contador = 0;

```
// Leitura dos números
for (int i = 0; i < 10; i++) {
    printf("Digite um numero: ");
    scanf("%d", &vetor[i]);
}

// Valor de referência
printf("Digite o valor de referencia: ");
scanf("%d", &referencia);

printf("\nNumeros maiores que o valor de referencia:\n");

for (int i = 0; i < 10; i++) {
    if (vetor[i] > referencia) {
        printf("%d ", vetor[i]);
    }

    if (vetor[i] == referencia) {
        contador++;
    }
}

printf("\n\nO valor de referencia aparece %d vezes no vetor.\n", contador);

return 0;
```

}

