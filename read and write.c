// Online C compiler to run C program online
#include <stdio.h>

int main() {
    FILE *fptr;
    char s[70];
    
    fptr=fopen("sample.txt","w");
    printf("enter the line of text:\n");
    gets(s);
    fputs(s,fptr);
   
    fptr=fopen("sample.txt","r");
   
    printf("length is:\n");
    while(!feof(fptr))
    {
        fgets(s,30,fputs);
        printf("%s",s);
    }
    
    fclose(fptr);
    

    return 0;
}