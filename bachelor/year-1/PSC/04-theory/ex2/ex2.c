/*
PSC - Lesson 04 (Theory) - Exercise 2
Description: Approximation difference between float and double variables
*/

#include <stdio.h>

int main(void){
  // Declaring variables:
  float radius_float;
  float area_float;
  float pi_float = 3.1415f; // Declaration with initialization
  
  double radius_double;
  double area_double;
  double pi_double = 3.1415; // Declaration with initialization
  
  // Assignments
  //pi_float = 3.1415;
  //pi_double = 3.1415;
  
  // Input
  printf("Insert the circle's radius: \n");
  scanf("%lf", &radius_double);
  radius_float = radius_double;
  
  // Calculating areas
  area_float = radius_float * radius_float * pi_float;
  area_double = radius_double * radius_double * pi_double;
  
  //
  printf("The circle with radius lenght of %.20f has %.20f of area\n", radius_float, area_float);
  printf("The circle with radius lenght of %.20f has %.20f of area\n", radius_double, area_double);
  
  //finding the radius from the area
  radius_float = area_float / (radius_float * pi_float);
  radius_double = area_double / (radius_double * pi_double);
  
  printf("The circle with %.20f of area has a radius long %.20f\n", area_float, radius_float);
  printf("The circle with %.20f of area has a radius long %.20f\n", area_double, radius_double);
  
  return 0;
}
