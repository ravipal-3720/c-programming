#include <stdio.h>

int main()
{
  int age;
  char is_indian;
  printf("welcome to ARTO..\n please enter your age: ");
  scanf("%d", &age);
  printf("are you an indian citizen(Y/N): ");
  scanf(" %c", &is_indian);

  if (is_indian == 'Y' || (age >= 18 && age < 70)) {
    printf("you are eligible for licence");
  } else {
    printf("you are not eligible");
  }


  // if (is_indian == 'Y')
  // {
  //   if (age <= 18)
  //   {
  //     printf("you are to young please apply after you 18");
  //   }
  //   else if (age > 70)
  //   {
  //     printf("you are senior, you cannot apply anymore");
  //   }
  //   else
  //   {
  //     printf("you are elegible");
  //   }
  // } else {
  //   printf("only indian citizen can apply");
  // }

  printf("your age is: %d", age);
  return 0;
}