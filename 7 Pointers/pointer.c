#include<stdio.h>

int main() {
 // * (value at address of j) = value of i
  // int i = 10;
  // int *j = &i;  // j is a pointer to i
  // printf("address of i: %p\n", &i);
  // printf("address of i: %p\n", j);
  // printf("address of j: %p\n", &j);
  // printf("value of j: %d\n", *j);


  // printf("Value of i: %d\n", *(&i));



  // pointer to pointer
  int i = 3, *j, **k;

    j = &i;
    k = &j;

    printf("Address of i = %p\n", &i);
    printf("Address of i = %p\n", j);
    printf("Address of i = %p\n", *k);
    printf("Address of i = %p\n", &i);
    printf("Address of i = %p\n", k);
    printf("Address of k = %p\n", &k);

    printf("Value of j = %p\n", j);
    printf("Value of k = %p\n", k);
    printf("Value of i = %d\n", i);
    printf("Value of i = %d\n", *(&i));
    printf("Value of i = %d\n", *j);
    printf("Value of i = %d", **k);



  return 0;
}    