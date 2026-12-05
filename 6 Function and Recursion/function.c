#include<stdio.h>
// Parameters: variables in a function defination, acting as placeholders.
// Arguments: Actual values pass to a function at call time.


void count_to_100(); // Function Prototype
int sum(int, int);


int main() {      

  // count_to_100();  // Function Call
  // count_to_100();
  // count_to_100();
  int add = sum(4, 5);
  printf("the sum is %d\n", add);


  return 0;
}

void count_to_100() { //Function Defination
  for (int i = 1; i <= 100; i++) {
    printf("%d\n", i);
  }
}

int sum(int first, int second) {
  int addition = first + second;
  return addition;
  
}