/*
PSC - Week 5 - Exercise 5 - Lesson 11 (Lab)
Description: Simple calculator
*/

#include <stdio.h>

int main(void){
  // Setting up variables
  double n, m, result;
  char operator; 
  int flag = 0;
  
  // Reading input
  printf("Enter an operation with syntax <number operator number>:\n");
  scanf("%lf %c %lf", &n, &operator, &m);
  
  // Calculating
  switch(operator){
    case '+':
      result = n + m;
      break;
    case '-':
      result = n - m;
      break;
    case '*':
      result = n * m;
      break;
    case '/':
      if(m == 0){
        flag = 1;
      } else {
        result = n / m;
      }
      break;
    default:
        flag = 1;
  }
  
  // Displaying result
  if(flag == 1){
    printf("Invalid operation\n");
  } else {
    printf("%f\n", result);
  }
  
  return 0;
}
