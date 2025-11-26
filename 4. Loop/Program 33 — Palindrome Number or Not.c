#include <stdio.h>

int main() {
    int n, temp, rev = 0, r;
    printf("Enter n: ");
    scanf("%d", &n);

    temp = n;
    while(temp != 0) {
        r = temp % 10;
        rev = rev * 10 + r;
        temp /= 10;
    }

    if(rev == n) printf("Yes");
    else printf("No");

    return 0;
}
