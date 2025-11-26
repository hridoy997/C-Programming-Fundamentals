#include <stdio.h>

int main() {
    int n, i, j;
    scanf("%d", &n);
    int A[n], B[n];
    int newSize = 0;

    for(i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    for(i = 0; i < n; i++) {
        int exists = 0;
        for(j = 0; j < newSize; j++) {
            if(B[j] == A[i]) {
                exists = 1;
                break;
            }
        }
        if(!exists) {
            B[newSize] = A[i];
            newSize++;
        }
    }

    for(i = 0; i < newSize; i++) {
        printf("%d", B[i]);
        if(i < newSize - 1) printf(" ");
    }

    return 0;
}
