#include <stdio.h>
int main()
{
    int h,m,s;
    printf("\n enter time in hours: ");
    scanf("%d", &h);
    m=h * 60;
    s=m * 60;
    printf("time in minutes:%d\n",m);
    printf("time in seconds:%d\n",s);

    return 0;
    
    
}
