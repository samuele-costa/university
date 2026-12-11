/*
PSC - Lesson 06 (Theory) - Exercise 6
Description: Obtaining the square root approximation by rounding up 
(while version)
*/

#include <stdio.h>

int main(void){
  // Setting up variables and constants
  int n, candidate;
  
  // Reading an integer
  printf("Enter an integer greater than or equal to 0: \n");
  scanf("%i", &n);
  
  // Validating the input
  while(n < 0){
    printf("That was not an integer greater than or equal to 0, enter again: \n");
    scanf("%i", &n);
  }
  
  // Finding the smallest integer whose square is greater than or equal to n
  candidate = 1;
  while(candidate * candidate < n){
    candidate++;
  }
  
  // Displaying the result
  printf("The result is: %i\n", candidate);
  
  return 0;
}
