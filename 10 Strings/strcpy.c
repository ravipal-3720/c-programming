#include<stdio.h>
#include<string.h>

int main() {

  char name[100];
  printf("Enter your name:");
  fgets(name, sizeof(name), stdin);

  char new_name[100];
  strcpy(new_name, name); // Copy the contents of 'name' to 'new_name
  printf("Copied name: %s\n", new_name);


  return 0;
}