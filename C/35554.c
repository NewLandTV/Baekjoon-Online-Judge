#include <stdio.h>

int main(void)
{
	int a, b;
	
	scanf("%d %d",  &a, &b);
	
	if (a == 0)
	{
		printf("%s", b == 1 ? "SR" : "RA");
	}
	else if (a == 1)
	{
		printf("%s", b == 0 ? "SR" : "AS");
	}
	else
	{
		printf("%s", b == 0 ? "RA" : "AS");
	}
	
	return 0;
}
