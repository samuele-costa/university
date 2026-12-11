/*
PSC - Lesson 06 (Theory) - Exercise 2
Description: Counting the number of digits in a positive integer.
*/

#include <stdio.h>

int main(void){
  int n, digits_counter;
  
  printf("Enter an integer greater than 0: \n");
  scanf("%i", &n);
  
  for(;n <= 0;){
    printf("That was not an integer greater than 0, please, enter again: \n");
    scanf("%i", &n);
  }
  
  for(digits_counter = 0; n != 0;){
    digits_counter = digits_counter + 1;
    n = n / 10;
  }
  
  printf("Number of digits: %i\n", digits_counter);
  
  return 0;
}
