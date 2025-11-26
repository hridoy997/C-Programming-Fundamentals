// Program 17 — Series: 1, 3, 5, … (N terms)
#include <stdio.h>

int main() {
    int n, count = 0, num = 1;
    printf("Enter N: ");
    scanf("%d", &n);

    while(count < n) {
        printf("%d", num);
        if(count != n - 1) printf(", ");
        num += 2;
        count++;
    }

    return 0;
}
