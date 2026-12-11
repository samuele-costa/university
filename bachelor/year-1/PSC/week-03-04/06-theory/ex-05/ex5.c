/*
PSC - Lesson 06 (Theory) - Exercise 5
Description: Calculating the Greatest Common Divisor using Euclid's Algorithm 
(while version)
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int a, b, remainder;
  
  // Reading input
  printf("Enter a:\n");
  scanf("%i", &a);
  printf("Enter b:\n");
  scanf("%i", &b);
  
  // Calculating and displaying the Greatest Common Divisor
  printf("The Greatest Common Divisor of %i and %i is: ", a, b);
  while(b != 0){
    remainder = a % b;
    a = b;
    b = remainder;
  }
  printf("%i\n", a);
  
  return 0;
}
