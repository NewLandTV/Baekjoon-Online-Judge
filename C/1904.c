#include <stdio.h>

int main(void)
{
	int i;
	int n;
	short dp[1000000];
	
	scanf("%d", &n);
	
	dp[0] = 1;
	dp[1] = 2;
	
	for (i = 2; i < n; i++)
	{
		dp[i] = (dp[i - 2] + dp[i - 1]) % 15746;
	}
	
	printf("%d", dp[n - 1]);
	
	return 0;
}
