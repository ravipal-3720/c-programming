#include<stdio.h>

struct Student {
  int rollno;
  char name[20];
  float marks;
};
// call by value
void print_student(struct Student stu); 
// call by reference
void print_student_ptr(struct Student *stu_ptr);

int main() {
  int a = 10;
  int *ptr = &a;


  struct Student student = {1, "ram", 90.0};
  struct Student *ptr_student = &student;
  print_student(student);
  print_student_ptr(ptr_student);

  return 0;
}

void print_student(struct Student stu) {
  stu.rollno = 2; // this change will not affect the original student structure in main
  printf("rollno: %d\n, name: %s\n, marks: %.2f\n", stu.rollno, stu.name, stu.marks);
}

void print_student_ptr(struct Student *stu_ptr) {
  printf("rollno: %d\n, name: %s\n, marks: %.2f\n", stu_ptr->rollno, stu_ptr->name, stu_ptr->marks);
}