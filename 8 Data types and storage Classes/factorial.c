#include <stdio.h>

long factorial(int);



int main() {

printf("Factorial of 1 is: %ld\n", factorial(1));
printf("Factorial of 10 is: %ld\n", factorial(10));
printf("Factorial of 15 is: %ld\n", factorial(15));
printf("Factorial of 20 is: %ld\n", factorial(20));
printf("Factorial of 25 is: %ld\n", factorial(25));
printf("Factorial of 30 is: %ld\n", factorial(30));


  return 0;
}



long factorial(int num) {
  long result = 1;
  for (long i =1; i <= num; i++) {
    result *= i;
  }
  return result;
};