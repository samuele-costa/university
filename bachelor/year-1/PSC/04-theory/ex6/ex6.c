/*
PSC - Lesson 04 (Theory) - Exercise 6
Description: Evaluate the expression and display the result in scientific notation.
(3.31e-8 * 2.01e-7) / (7.16e-6 + 2.01e-8)
*/

#include <stdio.h>

int main(void){
  double result;
  
  result = (3.31e-8 * 2.01e-7) / (7.16e-6 + 2.01e-8);
  
  printf("The result of the expression (3.31e-8 * 2.01e-7) / (7.16e-6 + 2.01e-8) is: %e\n", result);
  
  return 0;
}

