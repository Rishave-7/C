#include<stdio.h>
#include<stdlib.h>
void main(){
struct node
{
    int data ;
   struct node*next;
};
struct node*head , *newnode , *temp;
head=0;
int choice ;
printf("Enter choice :");
scanf("%d",&choice);
while(choice){
    newnode=(struct node*)malloc(sizeof(struct node));
    printf("Enter data :");
    scanf("%d",&newnode->data);
    newnode->next=0;
    if(head==NULL){
        head=temp=newnode;
    }
    else{
        temp->next=newnode;
        temp=newnode;
    }
    printf("Enter choice :");
    scanf("%d",&choice);
}
temp=head;
while(temp!=0){
    printf("%d  ",temp->data);
    temp=temp->next;
}    
}