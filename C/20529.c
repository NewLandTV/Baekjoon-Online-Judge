#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))

int Diff(const char* a, const char* b)
{
	int i;
	int count = 0;
	
	for (i = 0; i < 4; i++)
	{
		if (a[i] != b[i])
		{
			count++;
		}
	}
	
	return count;
}

int main(void)
{
	int i, j, k;
	int t;
	int n;
	char mbti[100000][5];
	int d, min;
	
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%d", &n);
		
		for (i = 0; i < n; i++)
		{
			scanf("%s", mbti[i]);
		}
		
		if (n > 32)
		{
			printf("0\n");
			
			continue;
		}
		
		for (min = 32, i = 0; i < n - 2; i++)
		{
			for (j = i + 1; j < n - 1; j++)
			{
				for (k = j + 1; k < n; k++)
				{
					d = Diff(mbti[i], mbti[j]);
					d += Diff(mbti[j], mbti[k]);
					d += Diff(mbti[k], mbti[i]);
					min = Min(d, min);
				}
			}
		}
		
		printf("%d\n", min);
	}
	
	return 0;
}
