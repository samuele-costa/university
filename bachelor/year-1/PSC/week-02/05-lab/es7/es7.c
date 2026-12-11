#include <stdio.h>
int main(void){
  int A, B, salva_val;
  printf("Inserisci A: ");
  scanf("%i", &A);
  printf("Inserisci B: ");
  scanf("%i", &B);
  printf("A : (%p, %i)\n", (void *)&A, A);
  printf("B : (%p, %i)\n", (void *)&B, B);
  printf("Scambio i valori:\n");
  salva_val = A;
  A = B;
  B = salva_val;
  printf("A : (%p, %i)\n", (void *)&A, A);
  printf("B : (%p, %i)\n", (void *)&B, B);
  
  return 0;
};
