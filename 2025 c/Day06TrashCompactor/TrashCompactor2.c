#include <stdio.h>
#include <string.h>

int main() {
  FILE *fptr = fopen("./Day6Input.txt", "r");
  if (fptr == NULL) {
    printf("scheisse gelaufen");
    return 1;
  }

  // Werte einlesen
  char line[4][5000];
  for (int i = 0; i < 4; i++) {
    fgets(line[i], 5000, fptr);
  }

  // operatoren einlesen
  char operatoren[1000];
  char c;
  int i = 0;
  while ((c = getc(fptr)) != EOF) {
    if (c == ' ') {
      continue;
    }
    operatoren[i] = c;
    i++;
  }

  printf("%lu", strlen(operatoren));

  //
  int Wert1 = 0;
  int Wert2 = 0;
  int Wert3 = 0;
  int Wert4 = 0;

  return 0;
}
