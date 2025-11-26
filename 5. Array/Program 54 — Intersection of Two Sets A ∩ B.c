#include <stdio.h>

int main() {
    int n, m, i, j, k;
    scanf("%d", &n);
    int A[n];
    for(i = 0; i < n; i++) scanf("%d", &A[i]);

    scanf("%d", &m);
    int B[m];
    for(i = 0; i < m; i++) scanf("%d", &B[i]);

    int C[n < m ? n : m];
    int sizeC = 0;

    for(i = 0; i < n; i++) {
        int inB = 0;
        for(j = 0; j < m; j++) {
            if(A[i] == B[j]) {
                inB = 1;
                break;
            }
        }
        if(inB) {
            int exists = 0;
            for(k = 0; k < sizeC; k++) {
                if(C[k] == A[i]) {
                    exists = 1;
                    break;
                }
            }
            if(!exists) {
                C[sizeC] = A[i];
                sizeC++;
            }
        }
    }

    if(sizeC == 0) {
        printf("Empty set");
    } else {
        for(i = 0; i < sizeC; i++) {
            printf("%d", C[i]);
            if(i < sizeC - 1) printf(" ");
        }
    }

    return 0;
}
