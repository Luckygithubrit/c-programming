// Online C compiler to run C program online
#include <stdio.h>

struct book
{
    char name [20];
    int pages;
    float cost;
    
};


int main() 
{
    struct book b1;
    struct book * ptr;
    ptr=&b1;
    printf("\n enter the book");
    gets(ptr->name);
    printf("\n enter the pages");
    scanf("%d",&ptr-> pages);
    
    printf("\n enter the cost");
    scanf("%d",&ptr-> cost);
    
    printf("\n enter the book is %d",(*ptr).pages);
    printf("\n cost of book is %d",(*ptr).cost);
   

    

    return 0;
}