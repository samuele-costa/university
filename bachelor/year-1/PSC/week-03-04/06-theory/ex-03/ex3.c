/*
PSC - Lesson 06 (Theory) - Exercise 3
Description: Obtaining the square root approximation by rounding up
*/

#include <stdio.h>

int main(void){
  // Setting up variables and constants
  int n, candidate;
  
  // Reading an integer
  printf("Enter an integer greater than or equal to 0: \n");
  scanf("%i", &n);
  
  // Validating the input
  for(; n < 0;){
    printf("That was not an integer greater than or equal to 0, enter again: \n");
    scanf("%i", &n);
  }
  
  // Finding the smallest integer whose square is greater than or equal to n
  for(candidate=1; candidate*candidate<n; candidate++){
  }
  
  // Displaying the result
  printf("The result is: %i\n", candidate);
  
  return 0;
}
