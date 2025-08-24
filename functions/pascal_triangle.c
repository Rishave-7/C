#include <stdio.h>
int factorial(int x){
    int fact=1;
    for(int i=1;i<=x;i++){
        fact=fact*i;
    }
    return fact;
}
int combination(int x , int y){
    int cmb=factorial(x)/(factorial(y)*factorial(x-y));
    return cmb;
}
int main(){
    int n;
    printf("Enter the number of rows :");
    scanf("%d",&n);
    for(int i=0;i<=n;i++){
        for(int j=0;j<=i;j++){
            int pascal=combination(i,j);
            printf("%d ", pascal);
        }
        printf("\n");
    }
    return 0;
}