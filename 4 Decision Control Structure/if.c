#include<stdio.h>

int main() {
  int age;
  printf("welcome to ARTO..\n please enter your age: ");
  scanf("%d", &age);

  if (age >= 18) {
    printf("you are eligibale for a licence");
  }

  printf("your age is: %d", age);


  return 0;
}