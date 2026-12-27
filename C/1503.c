#include <stdio.h>
#include <limits.h>

#define Abs(x) ((x) > 0 ? (x) : -(x))
#define Min(a, b) ((a) < (b) ? (a) : (b))

int main(void)
{
	int n, m;
	int s;
	int set[1001] = { 0, };
	int x, y, z;
	int min = INT_MAX;
	
	scanf("%d %d", &n, &m);
	
	while (m--)
	{
		scanf("%d", &s);
		
		set[s - 1] = 1;
	}
	
	for (x = 1; x <= 1001; x++)
	{
		if (set[x - 1])
		{
			continue;
		}
		
		for (y = x; y <= 1001; y++)
		{
			if (set[y - 1])
			{
				continue;
			}
			
			for (z = y; z <= 1001; z++)
			{
				if (set[z - 1])
				{
					continue;
				}
				
				s = Abs(n - x * y * z);
				min = Min(s, min);
				
				if (x * y * z > n)
				{
					break;
				}
			}
		}
	}
	
	printf("%d", min);
	
	return 0;
}
