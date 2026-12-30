#include <stdio.h>

int main(void)
{
	int n, w, h;
	int d;
	int l;
	
	scanf("%d %d %d", &n, &w, &h);
	
	d = w * w + h * h;
	
	while (n--)
	{
		scanf("%d", &l);
		printf("%s\n", l * l <= d ? "YES" : "NO");
	}
	
	return 0;
}
