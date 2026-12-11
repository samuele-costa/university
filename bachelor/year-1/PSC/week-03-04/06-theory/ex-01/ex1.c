/*
PSC - Lesson 06 (Theory) - Exercise 1
Description: Understanding comparison (relational and equality) operators in C
*/

#include <stdio.h>

int main(void){
  // Variables
  int a, b;
  
  // Entering integers
  printf("Enter the first integer: ");
  scanf("%i", &a);
  printf("Enter the second integer: ");
  scanf("%i", &b);
  
  // Comparison operations
  printf("Is a < b? %i\n", a < b);
  printf("Is a > b? %i\n", a > b);
  printf("Is a <= b? %i\n", a <= b);
  printf("Is a >= b? %i\n", a >= b);
  printf("Is a == b? %i\n", a == b);
  printf("Is a != b? %i\n", a != b);
  
  return 0;
}
