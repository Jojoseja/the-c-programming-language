#include <stdio.h>

#define LOWER 0   /* lower limit of temperature scale */
#define UPPER 300 /* upper limit */
#define STEP 20   /* step size */

int main()
{
  float fahr, celsius;

  printf("Fahr \t Celsius \n");

  for (fahr = LOWER; fahr <= UPPER; fahr = fahr + STEP) {

    celsius = 5 * (fahr - 32) / 9;
    printf("%3.0f\t%6.1f\n", fahr, celsius);
  }
}
