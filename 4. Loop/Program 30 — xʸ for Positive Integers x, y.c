#include <stdio.h>

int main() {
    int x, y;
    long long result = 1;
    int i;
    printf("Enter x and y: ");
    scanf("%d %d", &x, &y);

    if(y == 0) {
        result = 1;
    } else {
        for(i = 1; i <= y; i++) {
            result *= x;
        }
    }

    printf("%lld", result);

    return 0;
}
