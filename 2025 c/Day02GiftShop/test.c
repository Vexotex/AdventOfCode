#include <stdio.h>
#include <stdlib.h>

#define INPUTFILE "../Input/Input_Day1.txt"
#define MAX 99
#define MIN 0

int current = 50;
int CountZero = 0;

void stepRight(int distance) {
  int temp;
  temp = current;
  for (int i = 0; i < distance; i++) {
    temp++;
    if (temp > MAX) {
      temp = 0;
    }
  }
  current = temp;
}

void stepLeft(int distance) {
  int temp;
  temp = current;
  for (int i = 0; i < distance; i++) {
    temp--;
    if (temp < MIN) {
      temp = 0;
    }
  }
  current = temp;
}

void main() {
  // Declare Variables
  FILE *file_ptr;
  char DirectionChar;
  int Steps;
  printf("DEBUG1");

  // Open File
  file_ptr = fopen(INPUTFILE, "r");

  // Make sure file is openable
  if (file_ptr == NULL) {
    printf("The File could not be opened.");
    return;
  }

  // Read Direction and Steps from Line and call directional Step function
  while (fscanf(file_ptr, "%c", &DirectionChar) != EOF) {

    fscanf(file_ptr, "%i", &Steps);

    switch (DirectionChar) {
    case 'R':
      stepRight(Steps);
      break;
    case 'L':
      stepLeft(Steps);
      break;
    default:
      printf("Invalid Direction Char.");
      return;
    }

    if (current == 0) {
      CountZero++;
    }
    fgetc(file_ptr);
  }

  printf("Times moving ended on Zero: %i", CountZero);

  fclose(file_ptr);
  return;
}
