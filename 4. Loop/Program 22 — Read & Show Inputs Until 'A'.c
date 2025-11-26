#include <stdio.h>

int main() {
    char ch;
    int count = 0;

    while(1) {
        scanf(" %c", &ch);
        if(ch == 'A') break;
        count++;
        printf("Input %d: %c\n", count, ch);
    }

    return 0;
}
