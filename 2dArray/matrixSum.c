#include <stdio.h>

int main(){
    int a[3][2]={1,2,4,5,7,8};
    int b[3][2]={2,3,5,6,8,9};
    int res[3][2];
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            res[i][j]=a[i][j]+b[i][j];
        }
    }
    printf("The 1st matrix is :\n");
    for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("%d ",a[i][j]);
        }
         printf("\n");
     }
     printf("The 2nd matrix is :\n");
     for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("%d ",b[i][j]);
        }
         printf("\n");
     }
     printf("The sum of 2 matrix is :\n");
     for(int i=0;i<3;i++){
        for(int j=0;j<2;j++){
            printf("%d ",res[i][j]);
        }
         printf("\n");
     }
    return 0;
}