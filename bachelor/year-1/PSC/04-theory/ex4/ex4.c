/*
PSC - Lesson 04 (Theory) - Exercise 4
Description: Write a program that converts a temperature from degrees Fahrenheit (F) to degrees Celsius (C), 
utilizing this formula: C = (F - 32) / 1.8
*/

#include <stdio.h>

int main(void){
  
  double Fahrenheit, Celsius;
  
  printf("Enter a temperature value in degrees Fahrenheit: ");
  scanf("%lf", &Fahrenheit);
  
  Celsius = (Fahrenheit - 32) / 1.8;
  printf("%.2f degrees Fahrenheit = %.2f degrees Celsius\n", Fahrenheit, Celsius);
  
  return 0;
}
