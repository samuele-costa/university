#include <stdio.h>
int main(void){
  float N;
  printf("Inserisci N: ");
  scanf("%f", &N);
  printf("%i\n", (int)N);
  printf("%.2f\n", N-(int)N);
  
  return 0;
};
