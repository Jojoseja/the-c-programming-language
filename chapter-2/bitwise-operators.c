#include <stdio.h>

int main()
{

  int n = 255;

  int octal = 0177;

  int result_and = n & octal;

  printf("the result is %d\n", result_and);

  return 0;
}
