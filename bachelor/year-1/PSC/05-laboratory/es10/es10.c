#include <stdio.h>
int main(void){
  int a, b;
  printf("Inserisci a: ");
  scanf("%i", &a);
  printf("Inserisci b: ");
  scanf("%i", &b);
  printf("Se a e b sono interi...\n");
  printf("Il risultato della addizione tra a e b è: %i\n", a+b);
  printf("Il risultato della sottrazione tra a e b è: %i\n", a-b);
  printf("Il risultato della moltiplicazione tra a e b è: %i\n", a*b);
  printf("Il risultato della divisione tra a e b è: %i\n", a/b);
  printf("Se a e b sono numeri in virgola mobile...\n");
  printf("Il risultato della addizione tra a e b è: %f\n", (float)a+b);
  printf("Il risultato della sottrazione tra  a e b è: %f\n", (float)a-b);
  printf("Il risultato della moltiplicazione tra a e b è: %f\n", (float)a*b);
  printf("Il risultato della divisione tra a e b è: %f\n", (float)a/b);
  
  return 0;
}
