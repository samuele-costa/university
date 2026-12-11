#include <stdio.h>
int main(void){
  float vel_kmh;
  printf("Inserisci una velocità in km/h: ");
  scanf("%f", &vel_kmh);
  printf("La velocità convertità in m/s corrisponde a: %f m/s\n", vel_kmh/3.6);
  printf("La velocità convertità in Mph corrisponde a: %f Mph\n", vel_kmh*0.64);
  
  return 0;
};
