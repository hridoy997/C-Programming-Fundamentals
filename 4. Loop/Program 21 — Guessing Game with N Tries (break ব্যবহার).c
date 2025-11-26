#include <stdio.h>

int main() {
    int X, N, guess, i;
    printf("Enter X: ");
    scanf("%d", &X);
    printf("Enter N: ");
    scanf("%d", &N);

    for(i = 1; i <= N; i++) {
        scanf("%d", &guess);

        if(guess == X) {
            printf("Right, Player-2 wins!");
            break;
        } else {
            printf("Wrong, %d Choice(s) Left!\n", N - i);
        }

        if(i == N) {
            printf("Player-1 wins!");
        }
    }

    return 0;
}
