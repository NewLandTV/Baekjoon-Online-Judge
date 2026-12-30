#include <stdio.h>

#define Max(a, b) ((a) > (b) ? (a) : (b))

int main(void)
{
	int i;
	int n;
	int a[100000];
	int s[100000];	// 입력받은 원소의 첫 번째부터 n번째까지의 각 합을 저장 
	int max = 0;
	
	scanf("%d", &n);
	
	for (i = 0; i < n; i++)
	{
		scanf("%d", &a[i]);
		
		// 누적 합 저장 
		s[i] = a[i];
		
		if (i > 0)
		{
			s[i] += s[i - 1];
		}
	}
	
	for (i = 1; i < n - 1; i++)
	{
		max = Max(s[n - 1] * 2 - a[0] - a[i] - s[i], max);	// 1. 오른쪽 
		max = Max(s[n - 1] - a[n - 1] - a[i] + s[i - 1], max);	// 2. 왼쪽 
		max = Max(s[i] - a[0] + s[n - 1] - s[i - 1] - a[n - 1], max);	// 3. 가운데 
	}
	
	printf("%d", max);
	
	return 0;
}
