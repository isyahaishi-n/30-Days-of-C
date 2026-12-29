#include <stdio.h>

int main() {
  char name[32];
  int score = 75;
  printf("Nama: ");
  fgets(name, sizeof name, stdin);
  if (score >= 70) {
     printf("Lulus, %s", name);
   } else {
     printf("Belum lulus, %s", name);
   }
  return 0;
}
