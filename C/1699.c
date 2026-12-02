#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))

int dp[100001];

int main(void)
{
	int i, j;
	int n;
	
	scanf("%d", &n);
	
	for (i = 1; i <= n; i++)
	{
		dp[i] = i;
		
		for (j = 1; j * j <= i; j++)
		{
			dp[i] = Min(dp[i], dp[i - j * j] + 1);
		}
	}
	
	printf("%d", dp[n]);
	
	return 0;
}
