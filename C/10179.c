#include <stdio.h>

int main(void)
{
	int t;
	double p;
	
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%lf", &p);
		printf("$%.2lf\n", p * 0.8);
	}
	
	return 0;
}
