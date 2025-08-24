#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>
#define max 5
int queue[max];
int f=-1;
int r=-1;
// enqueue operation
void enqueue(int data){
    if (r==max-1){
        printf("Queue overflow");
        return;
    }
    else if (r==-1){
        f=r=0;
        queue[r]=data;
    }
    else{
        r=r+1;
        queue[r]=data;
    }
}
// pop operation
int dequeue(){
    if(f==-1){
        printf("Queue is underflow");
    }
    else{
        int item= queue[f];
        f=f+1;
        return item;
    }
}
// is empty operation 
void isempty(){
    if(f==-1){
        printf("Queue is empty\n");
    }
    else printf("Queue is not empty");
}
// is full operation 
void isfull(){
    if(r==max-1){
        printf("Queue is full");
    }
    else printf("Queue is not full");
}
// display 
void display(){
    if(f==-1){
        printf("Queue is empty");
        return;
    }
    printf("Queue elements are : \n");
    for(int i=f ; i<=r ; i++){
        printf("%d\n",queue[i]);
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
               enqueue(data);
               break;
            case 4 :
               printf("%d is popped\n",dequeue());
               break;
            case 2 :
               isempty();
               break;  
            case 1 :
               isfull();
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
