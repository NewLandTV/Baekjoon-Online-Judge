#include <stdio.h>

int main(void)
{
	int i;
	int n;
	int s, c = 0;
	
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++)
	{
		scanf("%d", &s);
		
		if (s != i)
		{
			c++;
		}
	}
	
	printf("%d", c);
	
	return 0;
}
