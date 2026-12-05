#include<stdio.h>
#include<stdlib.h>

int main() {
  int size;


  int *arr = (int *)calloc(2, sizeof(int));

  if(arr == NULL) {
    printf("not memory available \n");
    return 1;
  }

  printf("address of arr: %p\n", arr);

  arr[0] = 10;
  arr[1] = 20;

  arr = (int *)realloc(arr, 3 * sizeof(int));

    if(arr == NULL) {
    printf("not memory available \n");
    return 1;
  }

   printf("new address of arr: %p\n", arr);
   printf("original elements are: %d %d\n", arr[0], arr[1]);

   arr[2] = 30;


  return 0;
} 