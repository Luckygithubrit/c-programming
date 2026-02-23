// Online C compiler to run C program online
#include <stdio.h>

int main() {
    float temp[5]={29.4,34.3,32.3,43.4,23.2};
    int i;
    for(i=0;i<5;i++)
    {
        printf("\n value=%f and index=%d",temp[i]*temp[i]*temp[i],i);
    }
    

    return 0;
}