#include <stdio.h>

int main() {
    int x, n1, n2, n3;

    printf("Player-1 enter X: ");
    scanf("%d", &x);

    printf("Player-2 enter guess 1: ");
    scanf("%d", &n1);

    if(n1 == x) {
        printf("Right");
    } else {
        printf("Wrong\n");

        printf("Player-2 enter guess 2: ");
        scanf("%d", &n2);

        if(n2 == x) {
            printf("Right");
        } else {
            printf("Wrong\n");

            printf("Player-2 enter guess 3: ");
            scanf("%d", &n3);

            if(n3 == x)
                printf("Right");
            else
                printf("Wrong");
        }
    }

    return 0;
}
