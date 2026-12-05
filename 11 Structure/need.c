#include<stdio.h>

int main() {
  int rollno[5] = {1, 2, 3, 4, 5};
  char names[5][20] = {"Alice", "Bob", "Charlie", "David", "Eve"};
  float marks[5] = {85.5, 90.0, 78.5, 92.0, 88.5};

  for (int i = 0; i < 5; i++) {
    printf("student name: %s\n, RollNo: %d\n, Marks: %.2f\n",names[i],rollno[i],marks[i]);
   
  }
 


  return 0;
}