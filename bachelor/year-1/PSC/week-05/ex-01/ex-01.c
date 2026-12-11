/*
PSC - Week 5 - Exercise 1 - Lesson 11 (Lab)
Description: Recognize even and odd numbers
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int n;
  
  // Reading input
  printf("Enter an integer: ");
  scanf("%i", &n);
  
  // Even or odd: checking if there is remainder by dividing by 2 and displaying the result
  if((n % 2) != 0){
    printf("The number %i is odd\n", n);
  } else {
    printf("The number %i is even\n", n);
  }
  
  return 0;
}
