// Online C compiler to run C program online
#include <stdio.h>
#include<stdlib.h>
struct node
{
    int data;
    struct node *next;
};

int main() {
    struct node *head,*newnode,*temp;
    head=0;
    int choice=1;
    while (choice){
        newnode=(struct node *)malloc(sizeof(struct node));
        printf("enter the data");
        scanf("%d",newnode);
        newnode->next=0;
        if(head==0){
            head=temp=newnode;
            
        }
        else{
            temp->next=newnode;
            temp=newnode;
            
        }
        printf("do you wnt to continue(1,0");
        scanf("%d",&choice);
        
    }
    temp=head;
    while(temp!=0)
    {
        printf("%d",temp->data);
        temp=temp->next;
    }

    return 0;
}