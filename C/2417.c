#include <stdio.h>
#include <limits.h>

#define llu unsigned long long

int main(void)
{
	llu n;
	llu l = 0, r = UINT_MAX, mid;
	
	scanf("%llu", &n);
	
	while (l < r)
	{
		mid = (l + r) >> 1;
		
		if (mid * mid < n)
		{
			l = mid + 1;
		}
		else
		{
			r = mid;
		}
	}
	
	printf("%llu", l);
	
	return 0;
}
