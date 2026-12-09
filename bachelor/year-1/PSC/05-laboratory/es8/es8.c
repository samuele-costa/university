#include <stdio.h>
int main(void){
  int a, b, c;
  printf("Inserisci a: ");
  scanf("%i", &a);
  printf("Inserisci b: ");
  scanf("%i", &b);
  printf("Inserisci c: ");
  scanf("%i", &c);
  printf("Il determinante di %ix^2 + %ix + %i è %i\n", a, b, c, b*b-4*a*c);
  
  return 0;
}
