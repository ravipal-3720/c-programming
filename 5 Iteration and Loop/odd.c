#include<stdio.h>

int main() {

  int num = 0;
  do {
    printf("enter a number: ");
    scanf("%d", &num);
  } while (num != 10);
printf("you entered 10, exiting the loop.\n");

  return 0;
}