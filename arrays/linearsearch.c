#include<stdio.h>
int search(int arr[],int index, int size , int key){
    if (index>=size) return -1;
    if (arr[index]==key) return index;
    search(arr,index+1,size,key);
}
int main(){
    int arr[100],i,n,key;
    printf("Enter the size of array:");
    scanf("%d",&n);
    printf("Enter the elements of array:");
    for(i=0;i<n;i++){
        scanf("%d",&arr[i]);
    }
    printf("Enter the element to search for:");
    scanf("%d",&key);
    int found=search(arr,0,n,key);
    if(found==-1){
        printf("Key is not present\n");
    }
    else{
       printf("key is present at index : %d\n",found);
    }
    return 0;
}