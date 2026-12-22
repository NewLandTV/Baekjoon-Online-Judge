#include <stdio.h>
#include <string.h>

int main(void)
{
	int i;
	char s[1001];
	
	scanf("%s", s);
	
	for (i = 0; i < strlen(s); i++)
	{
		if (s[i] > 'C')
		{
			s[i] -= 3;
		}
		else
		{
			s[i] = 'X' + (s[i] - 'A');
		}
	}
	
	printf("%s", s);
	
	return 0;
}
