#include <stdio.h>

void value_does_not_change(int);

int main()
{
  int number = 7;

  value_does_not_change(number);

  printf("%d\n", number);

  return 0;
}

void value_does_not_change(int value) { value = value + 5; }
