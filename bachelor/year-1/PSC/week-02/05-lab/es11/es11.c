#include <stdio.h>
int main(void){
  float gradi, rad;
  printf("Inserisci un angolo in gradi: ");
  scanf("%f", &gradi);
  printf("Il relativo angolo convertito in radianti equivale a: %f\n", gradi*3.14/180);
  
  return 0;
}
