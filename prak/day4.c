#include <stdio.h>

int main() {
  int scores[3] = {70, 80, 90};
  int total = 0;
   for (int i = 0; i < 3; i++) {
     total += scores[i];
   }
   printf("Total: %d\n", total);
  return 0;
}
