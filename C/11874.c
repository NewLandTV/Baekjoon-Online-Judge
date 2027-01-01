#include <stdio.h>

int DigitSum(int n)
{
    int sum = 0;

    while (n > 0)
    {
        sum += n % 10;
        n /= 10;
    }

    return sum;
}

int main(void)
{
    int l, d, x;
    int n, m;

    scanf("%d", &l);
    scanf("%d", &d);
    scanf("%d", &x);
    
    for (n = l; n <= d; n++)
    {
        if (DigitSum(n) == x)
        {
            printf("%d\n", n);

            break;
        }
    }
    
    for (m = d; m >= l; m--)
    {
        if (DigitSum(m) == x)
        {
            printf("%d", m);
            
            break;
        }
    }

    return 0;
}
