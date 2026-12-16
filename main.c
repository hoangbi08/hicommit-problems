#include <stdio.h>

int main() {
  int i,n,tong=0;
  scanf("%d",&i);
  scanf("%d",&n);
  for (i=0;i<=n;i++) {
    tong = tong + i;
    n = n / 10;
  } 
  printf("%d",tong);
  return 0;
}