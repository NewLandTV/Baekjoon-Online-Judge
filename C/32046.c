#include <stdio.h>

int main(void)
{
	int i;
	int n;
	int p, total;
	
	while (1)
	{
		scanf("%d", &n);
		
		if (n == 0)
		{
			break;
		}
		
		for (total = 0; n--;)
		{
			scanf("%d", &p);
			
			if (total + p <= 300)
			{
				total += p;
			}
		}
		
		printf("%d\n", total);
	}
	
	return 0;
}
