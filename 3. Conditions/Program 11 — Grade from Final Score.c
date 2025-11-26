#include <stdio.h>

int main() {
    double mark;
    printf("Enter final score: ");
    scanf("%lf", &mark);

    if(mark >= 90) printf("Grade: A");
    else if(mark >= 86) printf("Grade: A-");
    else if(mark >= 82) printf("Grade: B+");
    else if(mark >= 78) printf("Grade: B");
    else if(mark >= 74) printf("Grade: B-");
    else if(mark >= 70) printf("Grade: C+");
    else if(mark >= 66) printf("Grade: C");
    else if(mark >= 62) printf("Grade: C-");
    else if(mark >= 58) printf("Grade: D+");
    else if(mark >= 55) printf("Grade: D");
    else printf("Grade: F");

    return 0;
}
