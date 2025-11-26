#include <stdio.h>

int main() {
    int n, m, i, j;
    scanf("%d", &n);
    int A[n];
    for(i = 0; i < n; i++) scanf("%d", &A[i]);

    scanf("%d", &m);
    int B[m];
    for(i = 0; i < m; i++) scanf("%d", &B[i]);

    int D[n];
    int sizeD = 0;

    for(i = 0; i < n; i++) {
        int inB = 0;
        for(j = 0; j < m; j++) {
            if(A[i] == B[j]) {
                inB = 1;
                break;
            }
        }
        if(!inB) {
            D[sizeD++] = A[i];
        }
    }

    for(i = 0; i < sizeD; i++) {
        printf("%d", D[i]);
        if(i < sizeD - 1) printf(" ");
    }

    return 0;
}
