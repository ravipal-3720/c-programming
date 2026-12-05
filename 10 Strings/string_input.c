#include<stdio.h>

int main() {
  char name[100];
  // printf("Enter your name: ");
  // gets(name); // Read a line of input from the user not safe to use gets() due to buffer overflow risk
  // printf("Hello ");
  // puts(name); // Print the name entered by the user 

  printf("now enter your fev car: ");
  fgets(name, sizeof(name), stdin); // Read a line of input from the user not safe to use fgets() due to buffer overflow risk
  puts(name); // Print the name entered by the user

  return 0;
}