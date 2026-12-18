#include <stdio.h>

#define ll long long
#define Abs(x) ((x) > 0 ? (x) : -(x))

int main(void)
{
	ll i;
	ll a, b;
	
	scanf("%lld %lld", &a, &b);
	printf("%lld\n", a == b ? 0 : Abs(b - a) - 1);
	
	if (a < b)
	{
		for (i = a + 1; i < b; i++)
		{
			printf("%lld ", i);
		}
		
		return 0;
	}
	
	for (i = b + 1; i < a; i++)
	{
		printf("%lld ", i);
	}
	
	return 0;
}
