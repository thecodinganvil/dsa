//  A program to add two given polynomials USING ARRAYS

#include<stdio.h>

int main(){
    int n,m,i;
    printf("Input degree of first polynomial : ");
    scanf("%d",&n);
    int a[n+1];
    printf("Input coefficients of x^%d : ",n);
    for(i=0;i<n+1;i++)
    scanf("%d",&a[i]);
    printf("Input degree of second polynomial : ");
    scanf("%d",&m);
    int b[m+1];
    printf("Input coefficients of x^%d : ",m);
    for(i=0;i<m+1;i++)
    scanf("%d",&b[i]);
    int max=n>m?n:m;
    int c[max+1];
    for(i=0;i<max+1;i++){
        c[i]=0;
    }
    for(i=0;i<n+1;i++){
        c[i]+=a[i];
    }
    for(i=0;i<m+1;i++){
        c[i]+=b[i];
    }
    printf("Sum of polynomials is : ");
    for(i=0;i<max+1;i++){
    printf("%dx^%d+",c[i],max-i);
    }
}