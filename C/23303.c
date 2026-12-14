#include <stdio.h>
#include <string.h>

int main(void)
{
	int i;
	char s[10001];
	
	scanf("%[^\n]s", s);
	
	for (i = 1; i < strlen(s); i++)
	{
		if ((s[i - 1] == 'd' || s[i - 1] == 'D') && s[i] == '2')
		{
			printf("D2");
			
			return 0;
		}
	}
	
	printf("unrated");
	
	return 0;
}
