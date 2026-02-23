#include <stdio.h>

int main() {
    // Write C code here
   int num,count=1;
   printf("\n enter the number ");
   scanf("%d",&num);
   while (count<=10)
   {
       printf("\n %d * %d=%d",num,count,num*count);
       count++;
   }
   
    return 0;
}