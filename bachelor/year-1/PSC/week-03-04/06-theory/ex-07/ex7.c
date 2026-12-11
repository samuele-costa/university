/*
PSC - Lesson 06 (Theory) - Exercise 7
Description: Calculating the sum of the first n positive integers
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int n, sum = 0;
  
  // Reading input
  printf("Enter a positive integer: ");
  scanf("%i", &n);
  
  // Elaborating
  for(int i = 1; i <= n; i++){
    sum += i;
  }
  
  // Displaying the result
  printf("The sum of the first %i positive integers is %i\n", n, sum);
  
  return 0;
}
