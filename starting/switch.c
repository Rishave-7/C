#include <stdio.h>

int main(){
    int shopping;
    printf("Enter the shopping ammount:");
    scanf("%d",&shopping); 
    int s;
    switch(s){
     case 1:
       if(shopping>=7000)
     printf("Gift is A");
     break;
     case 2:
     if(shopping<7000&&shopping>=5000)
     printf("Gift is B");
     break;
     case 3:
     if(shopping<5000&&shopping>=2000)
     printf("Gift is C");
     break;
     case 4:
     if(shopping<2000)
     printf("Gift is D");
     break;
    }
    return 0;
}