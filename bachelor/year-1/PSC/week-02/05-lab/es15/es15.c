#include <stdio.h>
int main(void){
  char carattere;
  printf("Inserisci carattere minuscolo: ");
  scanf(" %c", &carattere);
  printf("Corrispondente maiuscolo: %c\n", carattere-32);
  
  return 0;
}
