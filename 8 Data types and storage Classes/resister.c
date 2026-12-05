#include <stdio.h>

int main() {
  //suggests storing the variable in a register instead of RAM for faster access
  register int counter;
  for (counter = 1; counter <=10; counter++) {
    printf("Counter: %d\n", counter);
  }
  return 0;
}