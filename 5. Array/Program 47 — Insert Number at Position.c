#include <stdio.h>

int main() {
    int n, i, pos, num;
    scanf("%d", &n);
    int a[n + 1];

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &num);
    scanf("%d", &pos);   // 0-based index

    for(i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = num;
    n++;

    for(i = 0; i < n; i++) {
        printf("%d", a[i]);
        if(i < n - 1) printf(" ");
    }

    return 0;
}
