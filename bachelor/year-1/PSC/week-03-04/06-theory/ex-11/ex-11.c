/*
PSC - Week 3 - Exercise 11 - Lesson 07 (Laboratory)
Description: Factorial of N
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int factorial = 1;
  int N;
  
  // Reading input
  printf("Enter an integer to obtain its factorial number: ");
  scanf("%i", &N);
  while(!(N >= 0)){
    printf("Invalid input! Please enter an integer to obtain its factorial number: ");
    scanf("%i", &N);
  }
  
  // Calculating the factorial of N
  for(int i = 2; i <= N; i++){
    factorial = factorial * i;
  }
  
  // Displaying the factorial
  printf("The factorial of %i is: %i\n", N, factorial);
  
  return 0;
}
