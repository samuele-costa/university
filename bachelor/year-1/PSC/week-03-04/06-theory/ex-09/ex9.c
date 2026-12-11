/*
PSC - Lesson 06 (Theory) - Exercise 9
Description: Reversing the digits of a number
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int number, right_digit;
  
  // Reading input
  printf("Enter a number:\n");
  scanf("%i", &number);
  
  /*
    Reversing the digits of the number by displaying the last digit and removing   
    it from the number until it becomes 0
  */
  while(number != 0){
    right_digit = number % 10; 
    printf("%i", right_digit);
    number = number / 10;
  }
  printf("\n");
  
  return 0;
}
