#include<stdio.h>

int main() {


  char gender;
  printf("please enter your gender?(M/F): ");
  scanf(" %c", &gender);

  gender == 'M' ? printf("male") : printf("female");

  return 0;

}