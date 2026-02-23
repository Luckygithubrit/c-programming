// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
    int num,fact=1,count;
    printf("\n enter the number");
    scanf("%d",&num);
    for(count=1;count<=num;count++)
    {
        fact=fact*count;
    }
    printf("\n factorial of number is %d",fact);
    return 0;
}
            
        
 
   
