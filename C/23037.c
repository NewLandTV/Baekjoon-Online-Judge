#include <stdio.h>
#include <math.h>

int main(void)
{
	int n;
	int sum;
	
	scanf("%d", &n);
	
	for (sum = 0; n > 0;)
	{
		sum += pow(n % 10, 5);
		n /= 10;
	}
	
	printf("%d", sum);
	
	return 0;
}
