#include<stdio.h>

int main() {
  FILE *file_pointer; // declare a file pointer
  char text[100]; // declare a character array to hold the text read from the file
   
  file_pointer = fopen("test.txt","r"); // open the file in read mode

  if (file_pointer == NULL) { // check if the file was opened successfully
    printf("Error opening file.\n");
    return 1; // return an error code
  }

  // fgets(text, sizeof(text), file_pointer); // read a line of text from the file
  // printf("Text read from file: %s\n", text); // print the text read

  char c;
  do {
    c = fgetc(file_pointer);
    printf("%c", c); // print the character read from the file
  } while (c != EOF); // read until the end of the file

  



  int result = fclose(file_pointer); // close the file
  if (result == 0) {
    file_pointer = NULL; // set the file pointer to NULL to avoid dangling pointer
  } else {
    printf("Error closing file.\n");
    return 1; // return an error code
  }

 


  return 0;
}