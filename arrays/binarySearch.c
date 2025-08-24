#include<stdio.h>
int binarysearch(int arr[],int start, int end , int key){
    if (start>end) return -1;
    int mid = (start+end)/2;
    if (arr[mid]==key) return mid;
    if (arr[mid]>key)
    binarysearch(arr,start,mid-1,key);
    if (arr[mid]<key)
    binarysearch(arr,mid+1,end,key);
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
    int found=binarysearch(arr,0,n,key);
    if(found==-1){
        printf("Key is not present\n");
    }
    else{
       printf("key is present at index : %d\n",found);
    }
    return 0;
}