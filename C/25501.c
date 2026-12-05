#include <stdio.h>
#include <string.h>

int count;

int Recursion(const char* s, int l, int r)
{
	count++;
	
	if (l >= r)
	{
		return 1;
	}
	
	if (s[l] != s[r])
	{
		return 0;
	}
	
	return Recursion(s, l + 1, r - 1);
}

int IsPalindrome(const char* s)
{
	count = 0;
	
	return Recursion(s, 0, strlen(s) - 1);
}

int main(void)
{
	int t;
	char s[1001];
	int p;
	
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%s", s);
		
		p = IsPalindrome(s);
		
		printf("%d %d\n", p, count);
	}
	
	return 0;
}
