#include<stdio.h>
// call by value: passes arguement's copy not the actual original.
                    
void swap(int,int); // Function Prototype

int main() {

  int x = 10;
  int y = 20;
  printf("Before swap x is %d and y is %d\n", x, y);
  swap(x, y); // Function Call


  return 0;
}

void swap(int first, int second) {
 int temp = first;
 first = second;
 second = temp;
 printf("x is %d and y is %d\n", first, second);
}