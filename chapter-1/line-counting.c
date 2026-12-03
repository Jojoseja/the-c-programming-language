#include <stdio.h>

int main()
{
  int c, nl;
  while ((c = getchar()) != EOF) {
    if (c == '\n')
      ++nl;
  }
  printf("%d\n", nl);

  if ('A' == 65) {
    printf("it really does equal 65\n");
  }
  return 0;
}
