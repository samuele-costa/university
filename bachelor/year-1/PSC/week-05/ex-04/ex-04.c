/*
PSC - Week 5 - Exercise 4 - Lesson 10 (Theory)
Description: Recognize type of character
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  char character;
  
  // Reading input
  printf("Enter a character: ");
  scanf("%c", &character);
  
  // Searching the category of the character and displaying the result
  if(character >= 'A' && character <= 'Z'){
    printf("The entered character is an uppercase letter.\n");
  } else if (character >= 'a' && character <= 'z'){
    printf("The entered character is a lowercase letter.\n");
  } else if (character >= '0' && character <= '9'){
    printf("The entered character is a decimal digit.\n");
  } else {
    printf("The entered character is neither an uppercase letter, a lowercase letter, nor a decimal digit.\n");
  }
  
  return 0;
}
