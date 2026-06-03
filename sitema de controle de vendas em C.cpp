#include <stdio.h>

int main() {
char nome[5][50];
int quantidade[5];
float valor[5];
float total[5];

```
float total_geral = 0;
float soma_vendas = 0;

int mais_vendido = 0;

// Leitura
for (int i = 0; i < 5; i++) {
    printf("\nProduto %d\n", i + 1);

    printf("Nome: ");
    scanf(" %[^\n]", nome[i]);

    printf("Quantidade vendida: ");
    scanf("%d", &quantidade[i]);

    printf("Valor unitario: ");
    scanf("%f", &valor[i]);

    total[i] = quantidade[i] * valor[i];
    total_geral += total[i];
    soma_vendas += quantidade[i];

    if (i == 0 || quantidade[i] > quantidade[mais_vendido]) {
        mais_vendido = i;
    }
}

// Exibição
printf("\n--- RELATORIO ---\n");

for (int i = 0; i < 5; i++) {
    printf("%s - Total: %.2f\n", nome[i], total[i]);
}

printf("\nTotal geral: %.2f\n", total_geral);
printf("Produto mais vendido: %s\n", nome[mais_vendido]);
printf("Media de vendas (quantidade): %.2f\n", soma_vendas / 5.0);

return 0;
```

}

