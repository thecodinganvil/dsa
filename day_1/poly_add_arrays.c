// //  A program to add two given polynomials USING ARRAYS

// #include<stdio.h>

// int main(){
//     int n,m,i;
//     printf("Input degree of first polynomial : ");
//     scanf("%d",&n);
//     int a[n+1];
//     printf("Input coefficients of x^%d : ",n);
//     for(i=0;i<n+1;i++)
//     scanf("%d",&a[i]);
//     printf("Input degree of second polynomial : ");
//     scanf("%d",&m);
//     int b[m+1];
//     printf("Input coefficients of x^%d : ",m);
//     for(i=0;i<m+1;i++)
//     scanf("%d",&b[i]);
//     int max=n>m?n:m;
//     int c[max+1];
//     for(i=0;i<max+1;i++){
//         c[i]=0;
//     }
//     for(i=0;i<n+1;i++){
//         c[i]+=a[i];
//     }
//     for(i=0;i<m+1;i++){
//         c[i]+=b[i];
//     }
// //     printf("Sum of polynomials is : ");
// //     for(i=0;i<max+1;i++){
// //     printf("%dx^%d+",c[i],max-i);
// //     }
// printf("\nSum = ");// Print result
// for (i = max; i >= 0; i--) {
// if (c[i] != 0) {
// printf("%dx^%d ", c[i], i);
// if (i != 0) printf("+ ");
// }
// }
// printf("\n");
// }

// A program to add two given polynomials USING ARRAYS

#include <stdio.h>

int main() {
    int n, m, i;

    printf("Input degree of first polynomial : ");
    scanf("%d", &n);

    int a[n+1];
    printf("Input coefficients of first polynomial from x^%d to x^0:\n", n);
    for (i = n; i >= 0; i--) {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &a[i]);
    }

    printf("Input degree of second polynomial : ");
    scanf("%d", &m);

    int b[m+1];
    printf("Input coefficients of second polynomial from x^%d to x^0:\n", m);
    for (i = m; i >= 0; i--) {
        printf("Coefficient of x^%d: ", i);
        scanf("%d", &b[i]);
    }

    int max = (n > m) ? n : m;
    int c[max+1];

    // Initialize result array
    for (i = 0; i <= max; i++) {
        c[i] = 0;
    }

    // Add coefficients
    for (i = 0; i <= n; i++) c[i] += a[i];
    for (i = 0; i <= m; i++) c[i] += b[i];

    // Print result
    printf("\nSum = ");
    int printed = 0;

    for (i = max; i >= 0; i--) {
        if (c[i] != 0) {
            if (printed)
                printf(" + ");

            printf("%dx^%d", c[i], i);
            printed = 1;
        }
    }

    // Case when all coefficients are zero
    if (!printed) {
        printf("0");
    }

    printf("\n");
    return 0;
}
