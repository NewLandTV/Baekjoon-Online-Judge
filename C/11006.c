#include <stdio.h>

int main(void)
{
	int t;
	int n, m;
	int u;
	
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%d %d", &n, &m);
		
		u = m * 2 - n;
		
		printf("%d %d\n", u, m - u);
	}
	
	return 0;
}
