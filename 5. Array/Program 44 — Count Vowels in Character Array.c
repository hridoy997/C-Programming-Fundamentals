#include <stdio.h>

int main()
{
    int n, i, count = 0;
    scanf("%d", &n);
    char s[n + 1];
    scanf("%s", s);

    for (i = 0; s[i] != '\0'; i++)
    {
        char c = s[i];
        if (c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U' ||
            c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
        {
            count++;
        }
    }

    printf("Count: %d", count);

    return 0;
}
