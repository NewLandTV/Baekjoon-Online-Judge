#include <stdio.h>
#include <math.h>
#include <stdlib.h>

typedef struct
{
	int x, y;
} Vector2;

int GetDistance(Vector2 a, Vector2 b)
{
	return (int)pow(a.x - b.x, 2) + (int)pow(a.y - b.y, 2);
}

int Compare(const void* a, const void* b)
{
	return *(int*)a - *(int*)b;
}

int IsSquare(Vector2* points)
{
	int i, j;
	int d[6];
	int count = 0;
	
	for (i = 0; i < 4; i++)
	{
		for (j = i + 1; j < 4; j++)
		{
			d[count++] = GetDistance(points[i], points[j]);
		}
	}
	
	qsort(d, 6, sizeof(int), Compare);
	
	return d[0] > 0 && d[4] == d[5] && d[4] == d[0] * 2 && d[0] == d[1] && d[0] == d[2] && d[0] == d[3];
}

int main(void)
{
	int i;
	int t;
	Vector2 points[4];
	
	scanf("%d", &t);
	
	while (t--)
	{
		for (i = 0; i < 4; i++)
		{
			scanf("%d %d", &points[i].x, &points[i].y);
		}
		
		printf("%d\n", IsSquare(points));
	}
	
	return 0;
}
