#include<stdio.h>
#include<string.h>

int main() {

int comparison_result = strcmp("apple", "banana");
printf("Comparison result: %d\n", comparison_result);

 comparison_result = strcmp("cherry", "banana");
printf("Comparison result: %d\n", comparison_result);

 comparison_result = strcmp("date", "date");
printf("Comparison result: %d\n", comparison_result);



  return 0;
}