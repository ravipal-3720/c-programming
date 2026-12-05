#include<stdio.h>

int main() {
  int number;
  input_number:  //lable for goto
  printf("please enter a number: ");
  scanf(" %d", &number);

  if (number != 10) {
    goto input_number;

  }

  return 0;
}