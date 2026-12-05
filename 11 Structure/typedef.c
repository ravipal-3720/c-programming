#include<stdio.h>

// struct Student {
//   int rollno;
//   char name[20];
//   float marks;
// };

typedef struct Student{
  int rollno;
  char name[20];
  float marks;
} Stu;


int main() {
  typedef int ravi;
  ravi a = 10;

  struct Student students[5] = {1, "Alice", 85.5};
  Stu shyam = {2, "Shyam", 90.0};









  // for (int i = 0; i < 5; i++) {
  //   printf("student name: %s\n, RollNo: %d\n, Marks: %.2f\n", students[i].name, students[i].rollno, students[i].marks);
  // }
 


  return 0;
}