#include <stdio.h>

int main() {
    int x, y;
    printf("Enter X and Y: ");
    scanf("%d %d", &x, &y);

    if(x == y) {
        printf("Reached!");
    } else if(x < y) {
        while(x < y) {
            printf("%d, ", x * x);
            x++;
        }
        printf("Reached!");
    } else {
        while(x > y) {
            printf("%d, ", x * x);
            x--;
        }
        printf("Reached!");
    }

    return 0;
}
