#include <stdio.h>

int main(){
    char r[]={"My name is Rishave Kumar \0"}; // '\0'->NULL CHARACTER , ASCII VALUE-0//
    int i=0;
    while(r[i]!='\0'){
        printf("%c",r[i]);
        i++;
    }
    return 0;
}