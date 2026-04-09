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

  Range uniqueRanges[rangecount];

  uniqueRanges[0] = ranges[0];
  int uniqueRangeCounter = 1;

  for (int i = 1; i < rangecount; i++) {
    for (int j = 1; j < uniqueRangeCounter; j++) {
      if (ranges[i].begin < uniqueRanges[j].begin) {
        uniqueRanges[j].begin = ranges[i].begin;
      }
    }
  }

  return 0;
}
