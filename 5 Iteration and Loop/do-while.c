#include<stdio.h>

int main() {


  int i = 1;
  do {
    printf("%d\n", i);
    i++;
  } while (i <= 10);


  int num;
  do {
    printf("enter a number: ");
    scanf("%d", &num);
  } while (num != 10);
printf("you entered 10, exiting the loop.\n");



  return 0;
}