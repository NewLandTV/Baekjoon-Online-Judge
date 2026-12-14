#include <stdio.h>
#include <string.h>

int main(void)
{
	int i;
	char s[101];
	
	scanf("%[^\n]s", s);
	
	for (i = 0; i < strlen(s); i++)
	{
		if (s[i] >= 'a')
		{
			s[i] = (s[i] - 'a' + 13) % 26 + 'a';
		}
		else if (s[i] >= 'A')
		{
			s[i] = (s[i] - 'A' + 13) % 26 + 'A';
		}
	}
	
	printf("%s", s);
	
	return 0;
}
