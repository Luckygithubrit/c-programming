#include <stdio.h>

int main() {

  int n, reverse = 0, remainder;

  printf("\n Enter an integer:");
  scanf("%d", &n);
  int x;
  x=n;
  int sum=0;

  while (n!=0)
  {
    remainder = n % 10;
   
    n /= 10;
    sum=sum+remainder;
  }

  printf("sum %d",sum);

  

  return 0;
}