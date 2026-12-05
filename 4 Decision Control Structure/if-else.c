#include<stdio.h>

int main() {
  int age;
  printf("welcome to ARTO..\n please enter your age: ");
  scanf("%d", &age);

  if (age <= 18) {
    printf("you are to young please apply after you 18");
  } else if (age > 70) {
    printf("you are senior, you cannot apply anymore");
  } else {
    printf("you are elegible");
  }

  printf("your age is: %d", age);
  return 0;
}