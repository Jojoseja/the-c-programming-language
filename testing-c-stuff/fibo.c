#include <stdio.h>

int fibo(int);

int main()
{
  printf("%d\n", fibo(35));

  return 0;
}

int fibo(int number)
{
  switch (number) {
  case 0:
    return 1;
    break;
  case 1:
    return 1;
    break;
  default:
    return fibo(number - 1) + fibo(number - 2);
  }
}
