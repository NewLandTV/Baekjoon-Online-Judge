#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int Compare(const void* a, const void* b)
{
	return *(char*)b - *(char*)a;
}

int main(void)
{
	int i;
	char n[100001];
	int hasZero = 0, sum = 0;
	
	scanf("%s", n);
	
	for (i = 0; i < strlen(n); i++)
	{
		if (n[i] == '0')
		{
			hasZero = 1;
		}
		
		sum += n[i] - '0';
	}
	
	if (!hasZero || sum % 3 != 0)
	{
		printf("-1");
		
		return 0;
	}
	
	qsort(n, strlen(n), sizeof(char), Compare);
	printf("%s", n);
	
	return 0;
}
