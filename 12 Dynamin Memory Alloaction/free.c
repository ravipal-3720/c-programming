#include<stdio.h>
#include<stdlib.h>

int main() {
  int size;
  printf("enter the number of elements: ");
  scanf("%d", &size);


  int *arr = (int *)calloc(size, sizeof(int));

  if(arr == NULL) {
    printf("not memory available \n");
    return 1;
  }

  for (int i = 0; i < size; i++) {
    printf(" %d", arr[i]);
  }
  printf("\n");

  for (int i = 0; i < size; i++) {
    printf("enter the element %d: ", i + 1);
    scanf("%d", &arr[i]);
  }


  long sum = 0;
  for (int i = 0; i < size; i++) {
    sum += arr[i];
  }

  //free the allocated memory
  free(arr);
  arr = NULL;
  printf("sum of elements: %ld\n", sum); 


  return 0;
} 