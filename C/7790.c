#include <stdio.h>
#include <string.h>

int Count(const char* s, const char* target)
{
	if (s == NULL)
	{
		return 0;
	}
	
	int count = 0;
	size_t targetLen = strlen(target);
	const char* pos = s;
	
	while ((pos = strstr(pos, target)) != NULL)
	{
		count++;
		pos += targetLen;
	}
	
	return count;
}

int main(void)
{
	char s[10000];
	int count = 0;
	
	while (scanf(" %[^\n]s", s) != EOF)
	{
		count += Count(s, "joke");
	}
	
	printf("%d", count);
	
	return 0;
}
