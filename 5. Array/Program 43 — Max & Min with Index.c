#include <stdio.h>

int main() {
    int n, i;
    scanf("%d", &n);
    int a[n];

    for(i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }

    int maxVal = a[0], minVal = a[0];
    int maxIdx = 0, minIdx = 0;

    for(i = 1; i < n; i++) {
        if(a[i] > maxVal) {
            maxVal = a[i];
            maxIdx = i;
        }
        if(a[i] < minVal) {
            minVal = a[i];
            minIdx = i;
        }
    }

    printf("Max: %d, Index: %d\n", maxVal, maxIdx);
    printf("Min: %d, Index: %d\n", minVal, minIdx);

    return 0;
}
