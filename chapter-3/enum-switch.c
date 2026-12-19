#include <stdio.h>

enum options { NO, MAYBE, YES };

int main()
{
  enum options chosen = YES;

  switch (chosen) {
  case 0:
    printf("No\n");
    break;
  case 1:
    printf("Maybe\n");
    break;
  case 2:
    printf("%d\n", chosen);
    break;
  default:
    printf("No se jaja\n");
  }
  return 0;
}
