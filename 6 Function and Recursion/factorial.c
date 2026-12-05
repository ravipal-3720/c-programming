#include <stdio.h>

int factorial_using_loop(int);
int factorial_using_recursion(int);


int main() {
int res = factorial_using_loop(5);
printf("Factorial of 5 using loop is: %d\n", res);

int res2 = factorial_using_recursion(6);
printf("Factorial of 6 using recursion is: %d\n", res2);

  return 0;
}

int factorial_using_recursion(int num) {
  if (num == 0) {
    return 1;
  } else {
    return num * factorial_using_recursion(num - 1); 
  }
}

int factorial_using_loop(int num) {
  int result = 1;
  for (int i =1; i <= num; i++) {
    result *= i;
  }
  return result;
};