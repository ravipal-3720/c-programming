#include <stdio.h>

int main() {
  unsigned int length = 10;
  unsigned int width = 5;
  unsigned int area;

  int temperature = -5; // Example of a signed integer

  area = length * width;
  printf("Area: %u\n", area);
  printf("Temperature: %d\n", temperature);

  return 0;
}