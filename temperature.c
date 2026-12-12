#include <stdio.h>

int main() {
  /*
  Print temperature int version
  */

  int fahr, cels;
  int lower, upper, step;

  lower = 0;
  upper = 300;
  step = 20;

  fahr = lower;
  while (fahr <= upper) {
    cels = 5 * (fahr - 32) / 9;
    printf("%3d %6d\n", fahr, cels);
    fahr = fahr + step;
  }

  float f, c;
  float low, up, st;

  low = 0;
  up = 300;
  st = 20;

  f = low;
  while (f <= up) {
    c = (5.0 / 9.0) * (f - 32.0);
    printf("%.2f \t %.2f \n", f, c);
    f = f + st;
  }

  return 0;
}
