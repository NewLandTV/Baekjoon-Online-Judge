#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))
#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
	int i;
	int t;
	int n;
	int a, min, max;
	
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%d", &n);
		
		min = 1000000;
		max = -1000000;
		
		for (i = 0; i < n; i++)
		{
			scanf("%d", &a);
			
			min = Min(a, min);
			max = Max(a, max);
		}
		
		printf("%d %d\n", min, max);
	}
	
	return 0;
}
