#include <stdio.h>

int main(void)
{
    int i;
    int n;
    int h[100000];
    int max = 0;
    int c = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &h[i]);
    }

    for (i = n - 1; i >= 0; i--)
    {
        if (max < h[i])
        {
            max = h[i];
            c++;
        }
    }

    printf("%d", c);

    return 0;
}
