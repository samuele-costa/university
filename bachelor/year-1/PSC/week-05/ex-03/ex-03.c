/*
PSC - Week 5 - Exercise 3 - Lesson 10 (Theory)
Description: Recognize leap years
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  int year;
  
  // Reading input
  printf("Enter a year from 1583 or later: ");
  scanf("%i", &year);
  while(!(year > 1582)){
    printf("Invalid year! Please, enter a year from 1583 or later: ");
    scanf("%i", &year);
  }
   
  // Checking if it is a leap year and displaying the result
  if(((year % 400) == 0) || (((year % 4) == 0) && ((year % 100) != 0))){
    printf("The year %i is a leap year\n", year);
  } else {
    printf("The year %i is not a leap year\n", year);
  }
  
  return 0;
}
