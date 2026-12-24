#include <stdio.h>

#define INF 100000
#define Min(a, b) ((a) < (b) ? (a) : (b))

int main(void)
{
    int i, j, k;
    int n, m;
    int a, b;
    int graph[100][100];
    int s, min = INF, num = 0;
    
    scanf("%d %d", &n, &m);
    
    for (i = 0; i < n; i++)
    {
        for (j = 0; j < n; j++)
        {
            graph[i][j] = INF;
        }
    }
    
    for (i = 0; i < m; i++)
    {
        scanf("%d %d", &a, &b);
        
        a--;
        b--;
        graph[a][b] = graph[b][a] = 1;
    }
    
    for (k = 0; k < n; k++)
    {
        for (i = 0; i < n; i++)
        {
            for (j = 0; j < n; j++)
            {
                graph[i][j] = Min(graph[i][j], graph[i][k] + graph[k][j]);
            }
        }
    }
    
    for (i = n - 1; i >= 0; i--)
    {
        for (j = s = 0; j < n; j++)
        {
            s += graph[i][j];
        }
        
        if (min >= s)
        {
            min = s;
            num = i + 1;
        }
    }
    
    printf("%d", num);
    
    return 0;
}