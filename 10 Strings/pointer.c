#include<stdio.h>

int main() {

  char name[] = "John Doe";
  name[0] = 'k'; // Change the first character of the string to 'k'
  puts(name); // Print the modified string

  char *nick_name = "Johnny"; // Pointer to a string literal
  printf("pointer before modifying: %s\n", nick_name);
  // nick_name[0] = 'J'; // This line would cause a segmentation fault because string literals are read-only in C
  nick_name[0] = 'k';
  printf("pointer after modifying: %s\n", nick_name); // This line will cause a compilation error because you cannot modify a string literal through a pointer

  return 0;
}