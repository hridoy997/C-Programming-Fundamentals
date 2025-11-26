// Program 16 — Series: 1, 2, 3, …, N
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        printf("%d", i);
        if(i != n) printf(", ");
    }

    return 0;
}
