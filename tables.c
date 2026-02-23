// Online C compiler to run C program online
#include <stdio.h>

int main() {
    // Write C code here
   int i,j,k;
   printf("enter a number:");
   scanf("%d",&k);
   printf("the table from 1 to %d: \n",k);
   for (i=1; i<k; i++){
       for(j=1;j<=10;j++){
            printf("%d",i*j);
       
    }
    printf("\n");
    }
 return 0;
}
   
   
