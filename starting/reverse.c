#include <stdio.h>

int main(){
    int n;
    printf("Enter a no:");
    scanf("%d",&n);
    int temp=n,rev=0,r;
    while(n!=0){
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    printf("The reverse is=%d",rev);
    return 0;
}