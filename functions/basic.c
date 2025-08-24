#include <stdio.h>
void name(){
    printf("Name : Rishave Kumar \n");
}
void gender(){
    name();
    printf("Gender : Male\n");
}
void adress(){
    gender();
    printf("State : Bihar");
}
int main(){
    adress();
    return 0;
}