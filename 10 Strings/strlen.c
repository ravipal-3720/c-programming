#include<stdio.h>
#include<string.h>

int main() {

  char name[100];
  printf("Enter your name:");
  fgets(name, sizeof(name), stdin);


  int size = strlen(name);
  printf("The length of your name is: %d\n", size);

  return 0;
}