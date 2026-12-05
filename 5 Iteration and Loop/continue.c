#include<stdio.h>

int main() {
  for (int i = 1; i <= 10; i++) {
    if (i % 2 == 0) {
        continue; // Skip the rest of the loop for even numbers

    }
    printf("%d\n", i); 
  
  } 
  
  


  return 0;
}