#include<stdio.h>

int main() {
  FILE *file_pointer; // declare a file pointer
  char text[100]; // declare a character array to hold the text read from the file
   
  file_pointer = fopen("writing.txt","a"); // open the file in append mode

  if (file_pointer == NULL) { // check if the file was opened successfully
    printf("Error opening file.\n");
    return 1; // return an error code
  }


  fprintf(file_pointer, "This is a test line written to the file.\n"); // write a line of text to the file
  fprintf(file_pointer, "square of 5 is %d\n", 5*5); // write the square of 5 to the file
   



  



  int result = fclose(file_pointer); // close the file
  if (result == 0) {
    file_pointer = NULL; // set the file pointer to NULL to avoid dangling pointer
  } else {
    printf("Error closing file.\n");
    return 1; // return an error code
  }

 


  return 0;
}