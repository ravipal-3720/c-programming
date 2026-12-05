#include<stdio.h>

void print_marks(int marks[],int no_of_students);

int main() {
  //int marks1, marks2, marks3, marks4, marks5;

  int marks[10];
  int no_of_students = 10;

  for (int i = 0; i < no_of_students; i++) {
    printf("please enter marks of student%d: ", i + 1);
    scanf(" %d", &marks[i]);
  }


  // printf("enter marks of student1: ");
  // scanf(" %d", &marks[0]);

  // printf("enter marks of student2: ");
  // scanf(" %d", &marks[1]);

  // printf("enter marks of student3: ");
  // scanf(" %d", &marks[2]);

  // printf("enter marks of student4: ");
  // scanf(" %d", &marks[3]);

  // printf("enter marks of student5: ");
  // scanf(" %d", &marks[4]);

  // printf("marks of student1 are: %d\n", marks[0]);
  // printf("marks of student2 are: %d\n", marks[1]);
  // printf("marks of student3 are: %d\n", marks[2]);
  // printf("marks of student4 are: %d\n", marks[3]);
  // printf("marks of student5 are: %d\n", marks[4]);
  
  for (int i = 0; i < no_of_students; i++) {
    printf("\nmarks of student%d are: %d", i + 1, marks[i]);
  }

  print_marks(marks, no_of_students);

  return 0;
} 

void print_marks(int student_marks[],int students_count) {
  for (int i = 0; i < students_count; i++) {
    printf("\nmarks of student%d are: %d", i + 1, student_marks[i]);
  }
} 