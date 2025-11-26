#include <stdio.h>

int main() {
    int n, i, pos;
    scanf("%d", &n);
    int a[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &pos);  // 0-based index

    for(i = pos; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;

    for(i = 0; i < n; i++) {
        printf("%d", a[i]);
        if(i < n - 1) printf(" ");
    }

    return 0;
}
