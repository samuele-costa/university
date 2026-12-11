/*
PSC - Week 5 - Exercise 6 - Lesson 11 (Lab)
Description: Recognizing type of triangle
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  double a, b, c;
  int flag = 0;
  
  // Reading input
  printf("Enter a positive number as the length of the first side of the triangle: ");
  scanf("%lf", &a);
  while(!(a > 0)){
    printf("Invalid number\n");   
    printf("Enter a positive number as the length of the first side of the triangle: ");   
    scanf("%lf", &a);
  }
  printf("Enter a positive number as the length of the second side of the triangle: ");
  scanf("%lf", &b);
  while(!(b > 0)){
    printf("Invalid number\n");   
    printf("Enter a positive number as the length of the second side of the triangle: ");   
    scanf("%lf", &b);
  }
  printf("Enter a positive number as the length of the third side of the triangle: ");
  scanf("%lf", &c);
  while(!(c > 0)){
    printf("Invalid number\n");   
    printf("Enter a positive number as the length of the third side of the triangle: ");   
    scanf("%lf", &c);
  }
  
  // Checking if the sides can make a triangle
  if(a + b > c && a + c > b && b + c > a){
    flag = 1;
  } 
  else {
    flag = 0;
  }
  
  // Checking the type of triangle and displaying the result
  if (flag == 0){
    printf("The entered sides can't make a triangle.\n");
  } else if(a == b && b == c){
    printf("The entered sides make an equilateral triangle.\n");
  } else if(a == b || b == c || a == c){
    printf("The entered sides make a isosceles triangle.\n");
  } else {
    printf("The entered sides make a scalene triangle.\n");
  }
  
  return 0;
}
