#include <stdio.h>

int main() {
  int i,n,dem=0;
  scanf("%d",&n);
  for (i=0;i<=n;i++) {
    dem = dem + i;
  } 
  printf("%d",dem);
  return 0;
}