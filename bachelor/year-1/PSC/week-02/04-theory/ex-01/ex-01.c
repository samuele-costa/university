/*
PSC - Lecture 04 (Theory) - Exercise 1
Description: ASCII code conversions
*/

#include <stdio.h>

int main(void){
  char myvar;
  int myvar_int;
  
  printf("Enter a character: \n");
  scanf(" %c", &myvar);
  
  printf("The ASCII code corresponding to the entered character is %i \n", myvar);
  
  printf("Enter an integer: \n");
  scanf("%i", &myvar_int);
  printf("The character corresponding to the entered code is %c \n", myvar_int);
  
  return 0;
}
