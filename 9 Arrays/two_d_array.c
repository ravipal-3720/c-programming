#include<stdio.h>

int main() {
  int marks[5][6];

  for (int row = 0; row < 5; row++) {
    for (int col = 0; col < 6; col++) {
      printf("enter the marks for student: %d, subject: %d =", row +1, col + 1);
      scanf("%d", &marks[row][col]);
    }
  }




  return 0;
}

// int marks[12][22][2][2]; 4-D array