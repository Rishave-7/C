//*****Program to print 1 to n using recursion*******//

#include <stdio.h>
void increasing(int x , int n){
    if (x>n) return;
    printf("%d\n",x);
    increasing(x+1,n);
    return ;
}
int main(){
    int n;
    printf("Enter n :");
    scanf("%d",&n);
    increasing(1,n);
    return 0;
}
/*
******************OR**********************

//Program to print 1 to n using recursion//

#include <stdio.h>
void increasing(int n){
    if (n==0) return;
    increasing(n-1);
    printf("%d\n",n);
    return ;
}
int main(){
    int n;
    printf("Enter n :");
    scanf("%d",&n);
    increasing(n);
    return 0;
}
*/