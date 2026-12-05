#include<stdio.h>

struct Student {
  int rollno;
  char name[20];
  float marks;
};

int main(){
  struct Student s1 = {1, "John Doe", 85.5};


  return 0;
}