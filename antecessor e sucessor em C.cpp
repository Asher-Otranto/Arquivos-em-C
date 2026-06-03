#include <stdio.h>

int main() {
    // Write C code here
  int num, sucessor , antecessor;
  printf("Digite um numero:");
  scanf("%d",&num);
  
 sucessor = num + 1;
 antecessor = num - 1;

printf("O antecessor do %d e:%d e o sucessor e :%d", num,antecessor,sucessor);
    return 0;
}
