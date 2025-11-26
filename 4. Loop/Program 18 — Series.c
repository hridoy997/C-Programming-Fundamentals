// Program 18 — Series: 1, 0, 1, 0, … (N terms)
#include <stdio.h>

int main() {
    int n, i;
    printf("Enter N: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        if(i % 2 != 0) printf("1");
        else printf("0");
        if(i != n) printf(", ");
    }

    return 0;
}
