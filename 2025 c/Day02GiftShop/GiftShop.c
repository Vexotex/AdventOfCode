#include <stdio.h>
#include <stdlib.h>
#include <string.h>

long int sum = 0;

int CheckDoppelt(long int Wert) {
  char Werttext[100];
  int len;

  sprintf(Werttext, "%ld", Wert);
  len = strlen(Werttext);

  if (len % 2 == 0) {
    char h1[len / 2];
    for (int i = 0; i < (len / 2); i++) {
      h1[i] = Werttext[i];
    }

    for (int i = 0; i < (len / 2); i++) {
      if (h1[i] != Werttext[i + (len / 2)]) {
        return 1;
      }
    }
    printf("%ld - ", Wert);
    return 0;
  }

  return 1;
}

int check(long int Wert1, long int Wert2) {
  long int range = Wert2 - Wert1;

  printf("\n%ld\n", range);
  for (int i = 0; i < range; i++) {
    if (CheckDoppelt(Wert1 + i) == 0) {
      sum += Wert1 + i;
    }
  }

  return 0;
}

int main() {
  int LEN = 1000;

  long int Wert1;
  long int Wert2;
  int i = 0;
  int j = 0;
  char *endptr;

  char input[LEN];
  char temp[LEN];

  FILE *fptr = fopen("./Day2Input.txt", "r");
  if (fptr == NULL) {
    printf("datei nicht gelesen");
    return 1;
  }

  fgets(input, LEN, fptr);

  fclose(fptr);

  // printf("%s", input);
  while (input[i] != EOF) {
    if (input[i] == '-') {
      temp[j] = '\0';
      Wert1 = strtol(temp, &endptr, 10);
      j = -1;
    } else if (input[i] == ',') {
      temp[j] = '\0';
      Wert2 = strtol(temp, &endptr, 10);
      j = -1;
      printf("\nWert1: %12ld | Wert2: %12ld | sum: %12ld", Wert1, Wert2, sum);
      check(Wert1, Wert2);
    } else {
      temp[j] = input[i];
    }
    j++;
    i++;
  }
  temp[j] = '\0';
  Wert2 = strtol(temp, &endptr, 10);
  j = 0;
  printf("\nWert1: %12ld | Wert2: %12ld | sum: %20ld", Wert1, Wert2, sum);
  check(Wert1, Wert2);

  printf("\n%ld", sum);
}
