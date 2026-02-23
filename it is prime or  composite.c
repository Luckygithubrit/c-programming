// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int i,num,flag=0;
    printf("\n enter the number");
    scanf("%d",&num);
    for(i=2;i<num;i++)
    {
        if(num%i==0);
        {
            flag=1;
            break;
        }
    }
    if (flag==0)
        printf("\n it is prime");
    else
        printf("\n it is composite");
        return 0;
    }
   
   
