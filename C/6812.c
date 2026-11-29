#include <stdio.h>

int main(void)
{
	int x;
	int s;
	
	scanf("%d", &x);
	
	printf("%d in Ottawa\n", x);
	printf("%d in Victoria\n", (x + 2100) % 2400);
	printf("%d in Edmonton\n", (x + 2200) % 2400);
	printf("%d in Winnipeg\n", (x + 2300) % 2400);
	printf("%d in Toronto\n", x);
	printf("%d in Halifax\n", (x + 2500) % 2400);
	
	s = x + 130;
	
	if (s % 100 >= 60)
	{
		s += 40;
	}
	
	printf("%d in St. John's", s % 2400);
	
	return 0;
}
