#include <stdio.h>

int LOW = 0;
int MAX = 99;

int current = 50;
int passcode = 0;

void StepL(int step) {
  int temp = current;
  for (int i = 0; i < step; i++) {
    temp--;
    if (temp < LOW) {
      temp = MAX;
    }

    if (temp == 0) {
      passcode++;
    }
  }
  current = temp;
  printf("L %4d %4d \n", step, current);
}

void StepR(int step) {
  int temp = current;
  for (int i = 0; i < step; i++) {
    temp++;
    if (temp > MAX) {
      temp = LOW;
    }

    if (temp == 0) {
      passcode++;
    }
  }
  current = temp;
  printf("R %4d %4d \n", step, current);
}

int main() {
  // -init vars
  char direction;
  int step;

  // -open file
  FILE *file_ptr;
  file_ptr = fopen("./Day1Input.txt", "r");

  if (file_ptr == NULL) {
    printf("Not able to open the file.");
    return 1;
  } // Falls Datei leer

  // -get next line
  while ((direction = getc(file_ptr)) != EOF) {
    // direction = getc(file_ptr);
    fscanf(file_ptr, "%d", &step);

    // -handle input
    switch (direction) {
    case 'R':
      StepR(step);
      break;
    case 'L':
      StepL(step);
      break;
    default:
      printf("Richtung gibt es nicht");
      return 1;
    }

    getc(file_ptr); // "\n" lesen
    // printf("%c %d", direction, step);
  }

  fclose(file_ptr);

  printf("Passcode: %d", passcode);

  return 0;
}
