#include <stdio.h>

int main() {
  double sub_total = 200;
  const double TAXRATE = 0.175;
  double tax = sub_total * TAXRATE;
  double grand_total = sub_total + tax;
  printf("Pajak %.2f, total %.2f\n", tax, grand_total);
  return 0;
}
