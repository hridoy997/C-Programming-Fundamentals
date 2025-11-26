#include <stdio.h>

int main() {
    int n, i, key, found = 0;
    scanf("%d", &n);
    int a[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    scanf("%d", &key);

    printf("FOUND at index position:");
    for(i = 0; i < n; i++) {
        if(a[i] == key) {
            if(!found) printf(" ");
            else printf(", ");
            printf("%d", i);
            found = 1;
        }
    }

    if(!found) {
        printf("NOT FOUND");
    }

    return 0;
}
