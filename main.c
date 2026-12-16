#include <stdio.h>

int main() {
  int i,n,dem=0;
  scanf("%d",&n);
  for (i=0;i<=n;i++) {
    dem = dem + i;
    n=n/10;
  } 
  printf("%d",dem);
  return 0;
}