#include <stdio.h>

int main(void)
{
	int x;
	char s[101];
	
	for (x = 0; scanf(" %[^\n]s", s) != -1; x++);
	
	printf("%d", x);
	
	return 0;
}
