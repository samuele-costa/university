#include <stdio.h>
int main(void){
  int n;                    // Dichiarazione della variabile n
  printf("Inserisci n: ");  // Chiedo un valore all'utente
  scanf("%i", &n);          // Salvo il numero in n (es: 3)
  for(int i=0; i<=10; i++){ // Ciclo for per stamparmi ogni numero della tabellina di n
    printf("%i ", n*i);     // Stampa della moltiplicazione
  }
  printf("\n");             // Nuova linea per ordine nel terminale
  
  return 0;
}
