#include<stdio.h>

int main(){
    int i,n,low,high,mid,key,arr[100],found=-1;
    printf("Input no. of elements in array: ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Input element arr[%d]: ",i);
        scanf("%d",&arr[i]);
    }
    printf("Input key element to search: ");
    scanf("%d",&key);
    low=0;
    high=n-1;
    while(low<=high){
        mid=high+low/2;
        if(arr[mid]==key){
            found=mid;
            break;
        }
        else if(arr[mid]<key){
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    if(found==-1){
        printf("Element not found");
    }
    else{
        printf("The element is found at %d position",found+1);
    }
    
}