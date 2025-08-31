#include<stdio.h>
void linearSearch(int arr[],int n,int data){
    int i;
    for(i=0;i<n;i++){
        if(arr[i] == data){
            printf("Element found at index %d\n",i);
            break;
        }
    }
    if(i == n){
    printf("Element Not found\n");
    }
}

int binarySearch(int arr[],int n,int target){
    int start = 0;
    int end = n-1;
    while(start <= end){
        int mid = start + (end - start)/2;
        if(target > arr[mid]){
            start = mid+1;
        }
        else if(target < arr[mid]){
            end = mid-1;
        }
        else{
            return mid;
        }
    }
    return -1;
}

int bsRecursive(int arr[],int n,int target,int start,int end){
    while(start <= end){
        int mid = start+(end-start)/2;
        if(target > arr[mid]){
            return bsRecursive(arr,n,target,mid+1,end);
        }
        else if(target < arr[mid]){
            return bsRecursive(arr,n,target,start,end-1);
        }
        else{
            return mid;
        }
    }
    return -1;
}
int main(){
    // int arr[] = {15,2,17,19,14,25,42,8};
    // int data = 14;
    // linearSearch(arr,8,data);

    // int arr[] = {-1,0,3,4,5,9,12};
    // int target = 9;
    // printf("%d\n",binarySearch(arr,7,target));

    int arr[] = {-1,0,3,4,5,9,12};
    int target = 12;
    int n=7;
    int start = 0;
    int end = n-1;
    printf("%d\n",bsRecursive(arr,n,target,start,end));
    return 0;
}