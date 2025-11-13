#include<stdio.h>

int main(){
    int i=0,n=0,arr[100],key;
    printf("Input no. of elements in array : ");
    scanf("%d",&n);
    for(i=0;i<n;i++){
        printf("Input arr[%d]:",i);
        scanf("%d",&arr[i]);
    }
    // while (i<n)
    // {
    //     i++;
    //     printf("Input arr[%d]:",i);
    //     scanf("%d",arr[i]);

    // }
    
    printf("Input key element to search: ");
    scanf("%d",&key);
    for(i=0;i<n;i++){
        if(arr[i]==key){
            printf("The element is found at %d position",i+1);
            break;
        }
    }
    if(i==n){
        printf("Element not found in array");
    }

}