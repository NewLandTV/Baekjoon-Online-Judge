#include <stdio.h>

#define Min(a, b) ((a) < (b) ? (a) : (b))
#define Enqueue(idx, num) queue[rear++] = (Node){ (idx), (num) }

typedef struct
{
	int idx;	// Number of cell
	int num;	// Number of dice rolls
} Node;

typedef struct
{
	int idx;	// Number of cell
	int dest;	// Destination Block Index
	int visit[100];
} Block;

Block board[100];
Node queue[100];
int min = 17;	// Minimum number of dice rolls

void BFS();

int main(void)
{
    int i;
	int n, m;
    int x, y, u, v;
    
    scanf("%d %d", &n, &m);
    
    for (i = 0; i < 100; i++)
    {
    	board[i].idx = i;
	}
    
    // Ladders
    for (i = 0; i < n; i++)
    {
    	scanf("%d %d", &x, &y);
    	
    	board[x - 1].dest = y - 1;
	}
	
	// Sneaks
    for (i = 0; i < m; i++)
    {
    	scanf("%d %d", &u, &v);
    	
    	board[u - 1].dest = v - 1;
	}
    
    BFS();
    printf("%d", min);
    
    return 0;
}

void BFS()
{
    int i;
    int front = 0, rear = 0; 
    Node p;
    int next;
    
    board[0].visit[0] = 1;
    
    Enqueue(0, 0);
    
    while (front != rear)
    {
        p = queue[front++];	// Dequeue a block information
        
        // Update the minimum number of dics rolls 
        if (p.idx == 99)
		{
			min = Min(min, p.num);
			
			continue;
		}
        
        for (i = 0; i < 6; i++)
        {
        	// Set the next cell
        	if (++p.idx > 99)
        	{
        		break;
			}
			
			// When there are snakes or ladders
			next = p.idx;
			
	        if (board[next].dest)
	        {
	        	next = board[next].dest;	// Set the next cell
				
				if (!board[next].visit[next])
				{
					board[next].visit[next] = 1;
					
					Enqueue(next, p.num + 1);
				}
				
				continue;
			}
        	
        	if (!board[p.idx].visit[p.idx])
        	{
        		board[p.idx].visit[p.idx] = 1;
        		
        		Enqueue(p.idx, p.num + 1);
        	}
		}
    }
}
