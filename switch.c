
#include <stdio.h>

int main() {
    int op;
    printf("\n select favourite destination");
    printf("\n 1.ooty");
    printf("\n 2.goa");
    printf("\n 3.kerala");
    printf("\n 4.panaji");
    scanf("%d",&op);
    switch(op)
    {
    case 1:
        printf("\n you like you like ooty");
        break;
    case 2:
        printf("\n you like goa");
        break;
    case 3:
        printf("\n you like kerala");
            
    case 4:
        printf("\n you like panaji");
    default:
        printf("\n invalid choice");
    return 0;
    }
            
        
    }