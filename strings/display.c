#include <stdio.h>
#include <string.h>
#include <math.h>
#include <stdlib.h>

int main() 
{
    char ch;
    scanf("%c",&ch);
    char st;
    scanf("%s",&st);
    char s[100];
    for(int i=0;i<100;i++){
        scanf("%c",&s[i]);
    }
    printf("OUTPUT");
     printf("%c",&ch);
     printf("%s",&st);
    int i=0;
    while (s[i]!='\0')
    printf("%c",&s[i]);
    i++;
    /* Enter your code here. Read input from STDIN. Print output to STDOUT */    
    return 0;
}