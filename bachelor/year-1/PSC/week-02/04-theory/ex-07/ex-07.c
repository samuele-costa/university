/*
PSC - Lesson 04 (Theory) - Exercise 7
Description: Write a program to find the first multiple of j greater than i:
i       j
365     7
12258   23
996     4
you can use the formula
multiple = i + j - i % j
*/

#include <stdio.h>

int main(void){
  int i1 = 365;
  int j1 = 7;
  int i2 = 12258;
  int j2 = 23;
  int i3 = 996;
  int j3 = 4;
  int m1, m2, m3;
  
  m1 = i1 + j1 - i1 % j1;
  m2 = i2 + j2 - i2 % j2;
  m3 = i3 + j3 - i3 % j3;
  
  printf("The first multiple of %i greater than %i is: %i\n", j1, i1, m1);
  printf("The first multiple of %i greater than %i is: %i\n", j2, i2, m2);
  printf("The first multiple of %i greater than %i is: %i\n", j3, i3, m3);
  
  return 0;
}
