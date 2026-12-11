/*
PSC - Lesson 06 (Theory) - Exercise 10
Description: Reversing the digits of a number
(do-while version)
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
  do {
    right_digit = number % 10; 
    printf("%i", right_digit);
    number = number / 10;
  } while(number != 0);
  printf("\n");
  
  return 0;
}
