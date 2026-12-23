#include <iostream>

#define INF 2
#define MAX 26
#define Min(a, b) ((a) < (b) ? (a) : (b))

using namespace std;

int main()
{
    int n, m;
    char a, b, tmp[3];
    int graph[MAX][MAX];
    
    cin >> n;
    
    for (int i = 0; i < MAX; i++)
    {
        for (int j = 0; j < MAX; j++)
        {
            graph[i][j] = INF;
        }
    }
    
    for (int i = 0; i < n; i++)
    {
        cin >> a >> tmp >> b;
        
        graph[a - 'a'][b - 'a'] = 0;
    }
    
    for (int k = 0; k < MAX; k++)
    {
        for (int i = 0; i < MAX; i++)
        {
            for (int j = 0; j < MAX; j++)
            {
                graph[i][j] = Min(graph[i][j], graph[i][k] + graph[k][j]);
            }
        }
    }
    
    cin >> m;
    
    while (m--)
    {
        cin >> a >> tmp >> b;
        cout << (graph[a - 'a'][b - 'a'] == INF ? 'F' : 'T') << '\n';
    }
    
    return 0;
}