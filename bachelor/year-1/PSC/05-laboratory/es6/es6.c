#include <stdio.h>
int main(void){
  int fahrenheit;
  float celsius;
  printf("Inserisci temperatura in Fahrenheit: ");
  scanf("%i", &fahrenheit);
  celsius = (fahrenheit - 32) / 1.8;
  printf("%i gradi Fahrenheit sono %.4f gradi Celsius.\n", fahrenheit, celsius);
  
  return 0;
}
