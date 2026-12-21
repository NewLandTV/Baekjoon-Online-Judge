#include <stdio.h>

int main(void)
{
	int i, j;
	int a, b;
	int array[20];
	int temp;
	
	for (i = 0; i < 20; i++)
	{
		array[i] = i + 1;
	}
	
	for (i = 0; i < 10; i++)
	{
		scanf("%d %d", &a, &b);
		
		for (j = 0; j <= (b - a) >> 1; j++)
		{
			temp = array[a + j - 1];
			array[a + j - 1] = array[b - j - 1];
			array[b - j - 1] = temp;
		}
	}
	
	for (i = 0; i < 20; i++)
	{
		printf("%d ", array[i]);
	}
	
	return 0;
}
