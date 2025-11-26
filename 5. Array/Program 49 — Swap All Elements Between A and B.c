#include <stdio.h>

int main() {
    int n, i, temp;
    scanf("%d", &n);

    int A[n], B[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }
    for(i = 0; i < n; i++) {
        scanf("%d", &B[i]);
    }

    for(i = 0; i < n; i++) {
        temp = A[i];
        A[i] = B[i];
        B[i] = temp;
    }

    printf("Array A : ");
    for(i = 0; i < n; i++) {
        printf("%d", A[i]);
        if(i < n - 1) printf(" ");
    }
    printf("\n");

    printf("Array B : ");
    for(i = 0; i < n; i++) {
        printf("%d", B[i]);
        if(i < n - 1) printf(" ");
    }

    return 0;
}
