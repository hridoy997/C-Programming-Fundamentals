#include <stdio.h>

int main() {
    int n, i;
    double A, HW, CT, MT, TF, total;
    printf("Enter number of students: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        scanf("%lf %lf %lf %lf %lf", &A, &HW, &CT, &MT, &TF);

        total = A + HW + CT + 0.6 * MT + 0.4 * TF;

        printf("Student %d : ", i);

        if(total >= 90) printf("A\n");
        else if(total >= 86) printf("A-\n");
        else if(total >= 82) printf("B+\n");
        else if(total >= 78) printf("B\n");
        else if(total >= 74) printf("B-\n");
        else if(total >= 70) printf("C+\n");
        else if(total >= 66) printf("C\n");
        else if(total >= 62) printf("C-\n");
        else if(total >= 58) printf("D+\n");
        else if(total >= 55) printf("D\n");
        else printf("F\n");
    }

    return 0;
}
