#include <stdio.h>

int main() {
/*With define*/
#define LOWER 0
#define UPPER 300
#define STEP 20

  float fahr;
  for (fahr = LOWER; fahr <= UPPER; fahr += STEP) {
    float celcius = 5.0 * (fahr - 32) / 9;
    printf("%.2f \t %.2f \n", fahr, celcius);
  }

  /*
  float fahr;
  for (fahr = 0; fahr <= 300; fahr += 20) {
    float celcius = 5.0 * (fahr - 32) / 9;
    printf("%.2f \t %.2f \n", fahr, celcius);
  }*/
}
