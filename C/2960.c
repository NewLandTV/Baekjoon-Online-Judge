#include <stdio.h>

int Eratosthenes(int n, int k)
{
	int i, j;
	int isPrime[1001] = { 0, };
	
	for (i = 2; i <= n; i++)
	{
		isPrime[i] = 1;
	}
	
	for (i = 2; i <= n; i++)
	{
		if (!isPrime[i])
		{
			continue;
		}
		
		for (j = i; j <= n; j += i)
		{
			if (!isPrime[j])
			{
				continue;
			}
			
			if (!--k)
			{
				return j;
			}
			
			isPrime[j] = 0;
		}
	}
}

int main(void)
{
	int n, k;
	
	scanf("%d %d", &n, &k);
	printf("%d", Eratosthenes(n, k));
	
	return 0;
}
