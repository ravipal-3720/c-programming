#include<stdio.h>

struct Student {
  int rollno;
  char name[20];
  float marks;
};

int main() {
  // int rollno[5] = {1, 2, 3, 4, 5};
  // char names[5][20] = {"Alice", "Bob", "Charlie", "David", "Eve"};
  // float marks[5] = {85.5, 90.0, 78.5, 92.0, 88.5};

  struct Student students[5] = {
    {1, "Alice", 85.5},
    {2, "Bob", 90.0},
    {3, "Charlie", 78.5},
    {4, "David", 92.0},
    {5, "Eve", 88.5}
  };

  for (int i = 0; i < 5; i++) {
    printf("student name: %s\n, RollNo: %d\n, Marks: %.2f\n", students[i].name, students[i].rollno, students[i].marks);
  }
 


  return 0;
}