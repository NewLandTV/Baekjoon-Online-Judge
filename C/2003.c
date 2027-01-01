#include <stdio.h>

int main(void)
{
	int i, j;
	int n, m;
	int a;
	int s[10001] = { 0, };
	int count = 0;
	
	scanf("%d %d", &n, &m);
	
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a);
		
		s[i + 1] = s[i] + a;	// 누적 합 저장 
	}
	
	for (i = 0; i <= n; i++)
	{
		for (j = i; j <= n; j++)
		{
			if (s[j] - s[i] == m)
			{
				count++;
				
				break;
			}
		}
	}
	
	printf("%d", count);
	
	return 0;
}
