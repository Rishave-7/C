#include <stdio.h>

int main(){
    int n;
    printf("Enter a no:");
    scanf("%d",&n);
    int temp=n,r;
    long rev=0;
    while(n!=0){
        r=n%10;
        rev=rev*10+r;
        n=n/10;
    }
    if(rev==temp) printf("\nThe number is pallindrome number");
    else  printf("\nThe number is not pallindrome number");
    return 0;
}