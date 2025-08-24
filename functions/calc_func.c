#include <stdio.h>
int add(int x , int y){
    return x+y;
}
int product(int x , int y){
    return x*y;
}
int main(){
    int a,b;
    printf("Enter 1st number : ");
    scanf("%d",&a);
     printf("Enter 2nd number : ");
    scanf("%d",&b);
    int sum = add(a,b);
    int prod=product(a,b);
    printf("The sum is %d \n",sum);
    printf("The product is %d",prod);
    return 0;
}