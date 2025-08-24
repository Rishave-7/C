#include <stdio.h>

int main(){
    int n,temp,r,result=0;
    printf("Enter the number :");
    scanf("%d",&n);
    temp=n;
    while(temp!=0){
        r=temp%10;
        result=result+(r*r*r);
        temp=temp/10;
    }
    if(result==n){
        printf("\nIt is an armstrong number");
    }
    else printf("\nIt is not an armstrong number");
    return 0;
}