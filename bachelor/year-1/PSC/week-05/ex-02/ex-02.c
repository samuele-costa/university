/*
PSC - Week 5 - Exercise 2 - Lesson 11 (Lab)
Description: Recognize the greatest between two numbers
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int n, m, max;
  
  // Reading input
  printf("Enter an integer: ");
  scanf("%i", &n);
  printf("Enter a second integer: ");
  scanf("%i", &m);
  
  // Checking which one is the greatest
  max = (n > m) ? n : m;
  
  // Displaying the result
  printf("The greatest entered number is %i\n", max);
  
  return 0;
}
