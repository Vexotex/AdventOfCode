#include <stdio.h>
#include <stdlib.h>

typedef struct {
  long long int begin;
  long long int end;
} Range;

int main() {
  FILE *fptr = fopen("./Day5Input.txt", "r");
  if (fptr == NULL) {
    printf("datei nicht gelesen");
    return 1;
  }

  int MAX = 100;
  char temp[MAX];
  int rangecount = 0;

  // anzahl ranges zaehle
  fgets(temp, MAX, fptr);
  while (temp[0] != '\n') {
    rangecount++;
    // printf("%s", temp);
    fgets(temp, MAX, fptr);
  }

  // neu anfang
  rewind(fptr);

  Range ranges[rangecount];
  long long int Wert;
  int fresh = 0;
  char *dummy; // for strtoll()

  for (int i = 0; i < rangecount; i++) {
    fscanf(fptr, "%lld-%lld", &ranges[i].begin, &ranges[i].end);
    printf("%lld - %lld\n", ranges[i].begin, ranges[i].end);
  }

  fgets(temp, MAX, fptr); // liest die Leerzeile

  while ((fscanf(fptr, "%lld", &Wert)) == 1) {
    printf("\n%lld ", Wert);
    for (int i = 0; i < rangecount; i++) {
      if ((Wert >= ranges[i].begin) & (Wert <= ranges[i].end)) {
        printf("Hit %lld - %lld", ranges[i].begin, ranges[i].end);
        fresh++;
        break;
      }
    }
  }
  printf("\n\nfresh: %d", fresh);

  return 0;
}
