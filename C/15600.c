#include <stdio.h>

int main(void)
{
    int n;

    scanf("%d", &n);
    printf("%d", n < 4 ? 1 : n - 2);

    return 0;
}
