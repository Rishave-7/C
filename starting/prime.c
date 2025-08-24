#include <stdio.h>

int main(){
    int n;
    printf("Enter the number :");
    scanf("%d",&n);
    int a=0;
    for(int i=2;i<n;i++){
        if(n%i==0)
            a=1;
            break;
    }
    if(a==0)printf("\nNumber is prime");
    else printf("\nNumber is not prime");
    return 0;
}