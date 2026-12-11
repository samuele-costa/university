#include <stdio.h>
int main(void){
  float soldi, resto;
  int n_bottigliette, n_20cent = 0, n_10cent = 0, n_5cent = 0, n_1cent = 0;
  printf("Inserisci quanto denaro hai in euro: ");
  scanf("%f", &soldi);
  n_bottigliette = soldi/0.40;
  printf("Con i tuoi soldi puoi comprarti massimo: %i bottigliette\n", n_bottigliette);
  resto = soldi - 0.40*n_bottigliette;
  printf("Resto dovuto: %.2f euri\n", resto);
  if(resto > 0){
    while(resto >= 0.20){
      n_20cent += 1;
      resto -= 0.20;
    }
    while(resto >= 0.10){
      n_10cent += 1;
      resto -= 0.10;
    }
    while(resto >= 0.05){
      n_5cent += 1;
      resto -= 0.05;
    }
    while(resto > 0){
      n_1cent += 1;
      resto -= 0.01;
    }
  }
  printf("Monete di resto: %i*20 cent, %i*10 cent, %i*5 cent, %i*1 cent\n", n_20cent, n_10cent, n_5cent, n_1cent);
  
  return 0;
};
