#include <stdio.h>
#include <stdlib.h>

#define Max(a, b) ((a) > (b) ? (a) : (b))

int Compare(const void* a, const void* b)
{
    return *(int*)b - *(int*)a;
}

int main(void)
{
    int i;
    int n;
    int t[100000];
    int max = 0;

    scanf("%d", &n);

    for (i = 0; i < n; i++)
    {
        scanf("%d", &t[i]);
    }

    qsort(t, n, sizeof(int), Compare);

    for (i = 0; i < n; i++)
    {
        max = Max(t[i] + i + 1, max);
    }

    printf("%d", max + 1);

    return 0;
}
