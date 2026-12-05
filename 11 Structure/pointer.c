#include<stdio.h>

struct Student {
  int rollno;
  char name[20];
  float marks;
};

int main() {
  int a = 10;
  int *ptr = &a;


  struct Student student = {1, "ram", 90.0};
  struct Student *ptr_student = &student;
  //way one to access structure members using pointer
  printf("rollno: %d\n, name: %s\n, marks: %.2f\n", student.rollno, student.name, student.marks);
  //way two to access structure members using pointer
printf("rollno: %d\n, name: %s\n, marks: %.2f\n", (*ptr_student).rollno, (*ptr_student).name, (*ptr_student).marks);
//way three to access structure members using pointer
  printf("rollno: %d\n, name: %s\n, marks: %.2f\n", ptr_student->rollno, ptr_student->name, ptr_student->marks);

  return 0;
}