/*
PSC - Lesson 04 (Theory) - Exercise 5
Description: Evaluate the polynomial 3x^3 - 5x^2 + 6 for x = 2.55
*/

#include <stdio.h>

int main(void){
  double x = 2.55;
  double expression;
  
  expression = 3*x*x*x - 5*x*x + 6;
  
  printf("The polynomial 3x^3 - 5x^2 + 6 for x = %f is equal to: %f\n", x, expression);
  
  return 0;
}
