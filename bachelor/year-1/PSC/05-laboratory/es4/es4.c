#include <stdio.h>
int main(void){
  // Sezione di dichiarazione delle varie variabili
  int val_int;
  float val_float;
  double val_double;
  char val_char;
  
  // Sezione di richiesta valori all'utente e il salvataggio di questi nella memoria
  printf("Inserisci un intero: ");
  scanf("%i", &val_int);
  printf("Inserisci un float: ");
  scanf("%f", &val_float);
  printf("Inserisci un double: ");
  scanf("%lf", &val_double);
  printf("Inserisci un char: ");
  scanf(" %c", &val_char);
  
  // Sezione di stampa a schermo dei valori salvati
  printf("Il valore intero è: %i\n", val_int);
  printf("Il valore float è: %f\n", val_float);
  printf("Il valore double è: %f\n", val_double);
  printf("Il valore char è: %c\n", val_char);
  
  return 0;
}
