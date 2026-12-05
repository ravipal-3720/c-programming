#include<stdio.h>

int main() {
  int num = 1;
  while (num <=100) {  // condition
    printf("%d\n", num);   
    num++;  // update
  }
  printf("1st Loop terminated\n");


  int num2 = 100;
  while (num2 >= 1) {  // condition
    printf("%d\n", num2);
    num2--;  // update
  }
  printf("2nd Loop terminated\n");



  return 0;
}