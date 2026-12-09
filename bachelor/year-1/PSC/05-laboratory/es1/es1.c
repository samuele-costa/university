#include <stdio.h>
int main(void){
  int A;                              // Dichiarazione della variabile A
  printf("Inserisci un valore:");     // Chiedo un valore all'utente
  scanf("%i", &A);                    // Salvo il numero in A (es: 9)
  printf("Il valore di A è %i\n", A); // "Il valore di A è 9"
  
  return 0;
}
