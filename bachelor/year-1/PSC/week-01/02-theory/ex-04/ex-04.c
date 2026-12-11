/*
PSC - L02-theory - Exercise 4
Description: Subtract 15 from 87
*/

#include <stdio.h>

int main(void){
  //Variables Declaration
  int a, b, result;
  
  //Assigning values
  a = 87;
  b = 15;
  
  //Subtraction and printing the result
  result = a - b;
  printf("Subtracting %i from %i gives you %i if you didn't know... bye!\n", b, a, result);
  
  return 0;
}
