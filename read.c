// Online C compiler to run C program online
#include <stdio.h>

int main() {
    FILE *fptr;
    char c;
    int l=0;
    fptr=fopen("sample.txt","r");
    printf("enter the line of text:\n");
    c=fgetc(fptr);
    while (!feof (fptr))
    {
       printf("%c",c);
       c=fgetc(fptr);
       l++;
       
    }
    printf("\n length is:%d",l);
    
    fclose(fptr);
    

    return 0;
}