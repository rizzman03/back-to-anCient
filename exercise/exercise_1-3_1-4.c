#include "stdio.h"

int main() {

  float fahr, celc;
  float lower, upper, step;

  lower = 0;
  upper = 250.0;
  step = 10.0;

  fahr = lower;
  printf("Conversion fahrenheit into Celcius!\n");
  printf("======================================\n");
  while (fahr <= upper) {
    celc = 5.0 * (fahr - 32.0) / 9.0;
    printf("%.2f F \t %.2f C \n", fahr, celc);
    fahr = fahr + step;
  }

  celc = lower;
  printf("Conversion Celcius into fahrenheit!\n");
  printf("=====================================\n");
  while (celc <= upper) {
    fahr = (celc * 9.0 / 5.0) + 32.0;
    printf("%.2f C \t %.2f F \n", celc, fahr);
    celc = celc + step;
  }
  return 0;
}
