/*
PSC - Lesson 04 (Theory) - Exercise 3
Description: float-int conversions (casts)
*/

#include <stdio.h>

int main(void){
  
  float varfloat1 = 18.989;
  float varfloat2;
  
  int varint1;
  int varint2 = 30;
  
  // Implicit casts
  // From int to float
  varfloat2 = varint2;
  printf("Conversion of the integer %i to the float %f\n", varint2, varfloat2);
  // From float to int
  varint1 = varfloat1;
  printf("Conversion of the float %f to the integer %i\n", varfloat1, varint1);
  
  // Explicit casts
  // Explicitly converting int to float before division
  varfloat1 = (float)varint2 / 16;
  printf("The value of varfloat1 is: %f\n", varfloat1);
  // Casting double to int before integer division
  varint1 = (int)15.99 / 2;
  printf("The value of varint1 is: %i\n", varint1);
  
  // Implicit casts again
  // Integer division, then implicit conversion to float
  varfloat1 = varint2 / 16;
  printf("The value of varfloat1 is: %f\n", varfloat1);
  // Double division, then implicit conversion to int
  varint1 = 15.99 / 2;
  printf("The value of varint1 is: %i\n", varint1);
  
  return 0;
}
