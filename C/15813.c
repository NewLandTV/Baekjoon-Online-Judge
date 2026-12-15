#include <stdio.h>

int main(void)
{
	int i;
	int n;
	char name[101];
	int s = 0;
	
	scanf("%d", &n);
	scanf("%s", name);
	
	for (i = 0; i < n; i++)
	{
		s += name[i] - 'A' + 1;
	}
	
	printf("%d", s);
	
	return 0;
}
