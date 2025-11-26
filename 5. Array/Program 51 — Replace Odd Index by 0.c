#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    int A[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &A[i]);
    }

    for(i = 0; i < n; i++) {
        if(i % 2 == 1) {
            A[i] = 0;
        }
    }

    for(i = 0; i < n; i++) {
        printf("%d", A[i]);
        if(i < n - 1) printf(" ");
    }

    return 0;
}
