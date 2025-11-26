#include <stdio.h>

int main() {
    int n, m, i, j;
    scanf("%d", &n);
    int A[n];
    for(i = 0; i < n; i++) scanf("%d", &A[i]);

    scanf("%d", &m);
    int B[m];
    for(i = 0; i < m; i++) scanf("%d", &B[i]);

    int U[n + m];
    int sizeU = 0;

    for(i = 0; i < n; i++) {
        U[sizeU++] = A[i];
    }

    for(i = 0; i < m; i++) {
        int exists = 0;
        for(j = 0; j < n; j++) {
            if(B[i] == A[j]) {
                exists = 1;
                break;
            }
        }
        if(!exists) {
            U[sizeU++] = B[i];
        }
    }

    for(i = 0; i < sizeU; i++) {
        printf("%d", U[i]);
        if(i < sizeU - 1) printf(" ");
    }

    return 0;
}
