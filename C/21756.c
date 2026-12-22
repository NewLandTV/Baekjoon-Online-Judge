#include <stdio.h>

int main(void)
{
    int n;
    int x;

    scanf("%d", &n);

    for (x = 1; x * 2 <= n; x *= 2);

    printf("%d", x);

    return 0;
}
