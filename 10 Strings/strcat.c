#include<stdio.h>
#include<string.h>

int main() {

  char first_name[100];
  char last_name[100];
  printf("Enter your first name:");
  fgets(first_name, sizeof(first_name), stdin);
  printf("please enter your last name: ");
  fgets(last_name, sizeof(last_name), stdin);

  strcat(first_name, last_name);
  printf("Your full name is: %s", first_name);




  return 0;
}