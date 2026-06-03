#include <stdio.h>

int main() {
int num, contador = 0;

for (int i = 0; i < 10; i++) {
    printf("Digite um numero: ");
    scanf("%d", &num);

    if (num % 3 == 0 && num % 5 == 0) {
        contador++;
    }
}

printf("Quantidade de numeros divisiveis por 3 e 5 ao mesmo tempo: %d\n", contador);

return 0;

}
