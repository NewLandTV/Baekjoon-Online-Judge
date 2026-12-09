#include <stdio.h>
#include <string.h>
#include <math.h>

int Convert(char c)
{
	switch (c)
	{
	case '-':
		return 0;
	case '\\':
		return 1;
	case '(':
		return 2;
	case '@':
		return 3;
	case '?':
		return 4;
	case '>':
		return 5;
	case '&':
		return 6;
	case '%':
		return 7;
	case '/':
		return -1;
	}
}

int main(void)
{
	int i;
	char n[9];
	int len, x;
	
	while (1)
	{
		scanf("%s", n);
		
		if (n[0] == '#')
		{
			break;
		}
		
		len = strlen(n);
		
		for (x = 0, i = len - 1; i >= 0; i--)
		{
			x += Convert(n[i]) * (int)pow(8, len - i - 1);
		}
		
		printf("%d\n", x);
	}
	
	return 0;
}
