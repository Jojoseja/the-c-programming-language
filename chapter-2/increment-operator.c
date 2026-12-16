#include <stdio.h>

int main()
{

  int base_a = 5;
  int base_b = 5;

  int c = base_a++;

  int d = ++base_b;

  printf(
      "The base number is %d, the postfix number is %d and the prefix is %d\n",
      base_a, c, d);

  return 0;
}
