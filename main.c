#include <stdio.h>

int main() {
  int n , dem = 0;
  scanf ("%d",&n);
  do {
    dem++;
    n = n / 10;
  } while (n>10);
  printf("%d",dem);
  return 0;
}