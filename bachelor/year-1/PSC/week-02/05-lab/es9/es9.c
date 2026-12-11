#include <stdio.h>
int main(void){
  int N;
  printf("Inserisci N: ");
  scanf("%i", &N);
  printf("La somma dei primi %i numeri interi è %i\n", N, N*(N+1)/2);
  
  return 0;
}
