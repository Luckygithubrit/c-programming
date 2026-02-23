// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int num,count,sum=0;
    printf("\n enter the last limit");
    scanf("%d",&num);
    for(count=1;count<=num;count++)
    {
        sum=sum+count;
    }
    printf("\n sum of the numbers %d",sum);
    return 0;
}