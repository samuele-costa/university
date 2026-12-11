/*
PSC - Lesson 03 (Laboratory) - Exercise 5
Description: Write a program that declares 4 variables A, B, C, D that must hold decimal numbers. 
Assign the values 12.3, 15.5321, -93.0, and 12746.0372 to the variables, respectively. 
Print the result of the sum of A and B and the difference between D and C to the screen.
*/

#include <stdio.h>

int main(void){
  double A, B, C, D;
  A = 12.3;
  B = 15.5321;
  C = -93.0;
  D = 12746.0372;
  printf("A + B = %lf\n", A + B);
  printf("D - C = %lf\n", D - C);
  return 0;
}
