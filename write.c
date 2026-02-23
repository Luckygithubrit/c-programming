#include <stdio.h>

int main() {
    FILE *fptr;
    char ch;
    fptr=fopen("sample.txt","w");
    printf("enter the line of text:\n");
    ch=getchar();
    while (ch!='A')
    {
        putc(ch,fptr);
        ch=getchar();
        
    }
    fclose(fptr);
    

    return 0;
}