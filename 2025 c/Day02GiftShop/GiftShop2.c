#include <stdio.h>
#include <stdlib.h>
#include <string.h>

long int sum = 0;

int checkTeilung(char *Werttext, int wordlength, int Teiler) {
  for (int TeilwortNr = 1; TeilwortNr < Teiler; TeilwortNr++) {
    for (int i = 0; i < wordlength; i++) {
      if (Werttext[i] != Werttext[i + wordlength * TeilwortNr]) {
        return 1;
      }
    }
  }
  return 0;
}

void CheckWiederholung(long int Wert) {
  char Werttext[100];
  int length;
  int wordlength;

  sprintf(Werttext, "%ld", Wert);
  length = strlen(Werttext);

  for (int Teiler = 2; Teiler < length; Teiler++) {
    if ((length % Teiler) == 0) {
      wordlength = length / Teiler;
      // printf("- checking: %ld mit %d-", Wert, Teiler);
      if (checkTeilung(Werttext, wordlength, Teiler) == 0) {
        sum += Wert;
        printf("added %ld", Wert);
        return;
      }
    }
  }
}

int check(long int Wert1, long int Wert2) {
  long int range = Wert2 - Wert1;

  printf("\n%ld\n", range);
  for (int i = 0; i < range; i++) {
    CheckWiederholung(Wert1 + i);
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
