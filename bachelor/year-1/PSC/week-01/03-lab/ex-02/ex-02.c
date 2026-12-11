/*
PSC - Lesson 03 (Laboratory) - Exercise 2
Description: Compile and run the program that calculates the sum of two integers and prints the result to the screen
*/

#include <stdio.h>

int main(void){
  int value1;
  int value2;
  int sum;
  value1 = 10;
  value2 = 23;
  sum = value1 + value2;
  printf("La somma di %i e %i è:%i\n", value1, value2, sum);
  return 0;
};
