/*
PSC - Lesson 03 (Laboratory) - Exercise 4
Description:  Write a program that prints the multiplication table of 43 to the screen (use * for multiplication)
*/

#include <stdio.h>

int main(void){
  for(int i = 1; i <= 10; i++){
    printf("43 x %i = %i\n", i, 43*i);
  }
  return 0;
}
