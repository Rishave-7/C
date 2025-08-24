#include <stdio.h>
int fact(int x){
  int fct=1;
    for(int i=1 ; i<=x;i++){
        fct=fct*i;
    }   
        return fct;
    }
int comb(int x , int y){
   int cmb=fact(x)/(fact(y)*fact(x-y));
    return cmb;
}    

int main(){
    int n,r;
    printf("Enter the vale of n :");
    scanf("%d",&n);
    printf("Enter the vale of r :");
    scanf("%d",&r);
    int c= comb(n,r);
    printf("The combination is %d",c);
    return 0;
}