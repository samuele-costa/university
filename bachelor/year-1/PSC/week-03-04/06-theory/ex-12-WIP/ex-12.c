/*
PSC - Week 3 - Exercise 12 - Lesson 07 (Laboratory)
Description: Find the power of a number given its base and exponent
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  double base, exponent, power = 1;
  
  // Reading input
  printf("Enter a value as a base: ");
  scanf("%lf", &base);
  printf("Enter a value as an exponent: ");
  scanf("%lf", &exponent);
  if(base == 0){
    power = 0;
  }
  // Calculating the power  2^3 2*2
  /*
  0^0 -> 0
  0^1 -> 0
  1^0 -> 1
  2^2 -> 4
  do-while is better, probably
  for(int i = 0; i <= exponent; i++){
    power = power * base;
  }
  */
  /*
  int i = 0;
  do
  {
    power = power * base;
    i++;
  } while(i < exponent);
  Not good in case exponent = 0
  */
  for(int i = 0; i < exponent; i++){
    power *= base;
  }
  
  
  // Displaying the power
  printf("Result: %f to the power of %f is: %f\n", base, exponent, power);
  
  return 0;
}




