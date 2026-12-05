#include<stdio.h>

int main() {

  int day;
  printf("please enter day number (1-7): ");
  scanf(" %d", &day);

  switch (day) {
    case 1: printf("today is monday");
    break;
    case 2: printf("today is tuesday");
    break;
    case 3: printf("today is wednesday");
    break;
    case 4: printf("today is thrusday");
    break;
    case 5: printf("today is friday");
    break;
    case 6: printf("today is saturday");
    break;
    case 7: printf("today is sunday");
    break;
  default:
  printf("day entered is incorrect");  

  }
  


  return 0;
}