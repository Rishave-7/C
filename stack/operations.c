#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define max 5
int stack[max];
int top=-1;
// push operation
void push(int data){
    if (top==max-1){
        printf("Stack overflow");
        return;
    }
    else{
        top=top+1;
        stack[top]=data;
    }
}
// pop operation
int pop(){
    if(top==-1){
        printf("Stack is underflow");
    }
    else{
        int item= stack[top];
        top=top-1;
        return item;
    }
}
// is empty operation 
int isempty(){
    if(top==-1){
        return 1;
    }
    else return 0;
}
// is full operation 
int isfull(){
    if(top==max-1){
        return 1;
    }
    else return 0;
}
// display 
void display(){
    if(top==-1){
        printf("Stack is empty");
        return;
    }
    printf("Stack elements are : \n");
    for(int i=top ; i>= 0 ; i--){
        printf("%d\n ",stack[i]);
    }
    printf("\n");
}
int main(){
    int choice , data ;
    printf("1. isfull \n2.isempty \n3.push \n4.pop \n5.display \n6.exit");
    
    while(1){
        printf("\nEnter your choice :");
        scanf("%d",&choice);
        switch(choice){
            case 3 :
               printf("Enter the element to be pushed :");
               scanf("%d",&data);
               push(data);
               break;
            case 4 :
               printf("%d is popped\n",pop());
               break;
            case 2 :
               if(isempty()){
                printf("Stack is empty\n");
               }
               else printf("Stack is not empty\n");
               break;  
            case 1 :
               if(isfull()){
                printf("Stack is full\n");
               }
               else printf("Stack is not full\n");
               break; 
            case 5 :
                display();
                break;
            case 6:
                exit(0);
            default:
                printf("Invalid choice");                
        }
    }
}
