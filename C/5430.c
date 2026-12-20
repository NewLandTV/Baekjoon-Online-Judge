#include <stdio.h>
#include <string.h>
#include <memory.h>
#include <stdlib.h>

#define ERROR -1

typedef struct _Node Node, *PNode;

typedef struct _Node
{
	int value;
	PNode prev;
	PNode next;
};

typedef struct _Deque
{
	Node* front;
	Node* rear;
	int size;
} Deque;

char arr[10100000];

void Init(Deque* x)
{
	x->front= x->rear = NULL;
	x->size = 0;
}

int IsEmpty(Deque* x)
{
	return x->front == NULL;
}

Node* CreateNode(int value)
{
	Node* node = (Node*)malloc(sizeof(Node));
	
	node->value = value;
	node->prev = node->next = NULL;
	
	return node;
}

void PushBack(Deque* x, int value)
{
	Node* node = CreateNode(value);
	
	if (IsEmpty(x))
	{
		x->front = x->rear = node;
	}
	else
	{
		node->prev = x->rear;
		x->rear->next = node;
		x->rear = node;
	}
	
	x->size++;
}

int PopFront(Deque* x)
{
	if (IsEmpty(x))
	{
		return ERROR;
	}
	
	Node* tmp = x->front;
	int value = tmp->value;
	
	x->front = x->front->next;
	
	if (x->front != NULL)
	{
		x->front->prev = NULL;
	}
	else
	{
		x->rear = NULL;
	}
	
	free(tmp);
	
	x->size--;
	
	return 0;
}

int PopBack(Deque* x)
{
	if (IsEmpty(x))
	{
		return ERROR;
	}
	
	Node* tmp = x->rear;
	int value = tmp->value;
	
	x->rear = x->rear->prev;
	
	if (x->rear != NULL)
	{
		x->rear->next = NULL;
	}
	else
	{
		x->front = NULL;
	}
	
	free(tmp);
	
	x->size--;
	
	return 0;
}

void Reverse(Deque* x)
{
	Node* cur = x->front, *tmp;
	
	while (cur != NULL)
	{
		tmp = cur->next;
		cur->next = cur->prev;
		cur->prev = tmp;
		cur = tmp;
	}
	
	tmp = x->front;
	x->front = x->rear;
	x->rear = tmp;
}

void Print(const Deque* x)
{
	Node* i;
	
	if (x->size == 0)
	{
		printf("[]\n");
		
		return;
	}
	
	printf("[%d", x->front->value);
	
	for (i = x->front->next; i != NULL; i = i->next)
	{
		printf(",%d", i->value);
	}
	
	printf("]\n");
}

void Free(Deque* x)
{
	Node* cur = x->front, *next;
	
	while (cur != NULL)
	{
		next = cur->next;
		
		free(cur);
		
		cur = next;
	}
	
	Init(x);
}

int main(void)
{
	int i;
	int t;
	char p[100001];
	int n;
	char* ptr;
	Deque d;
	int reverse;
	
	Init(&d);
	scanf("%d", &t);
	
	while (t--)
	{
		scanf("%s", p);
		scanf("%d", &n);
		scanf("%s", arr);
		
		arr[0] = ',';
		arr[strlen(arr) - 1] = 0;
		
		ptr = strtok(arr, ",");
		
		while (n--)
		{
			PushBack(&d, atoi(ptr));
			
			ptr = strtok(NULL, ",");
		}
		
		for (i = reverse = 0; i < strlen(p); i++)
		{
			if (p[i] == 'R')
			{
				reverse = !reverse;
				
				continue;
			}
			
			if ((reverse ? PopBack(&d) : PopFront(&d)) == ERROR)
			{
				printf("error\n");
				
				break;
			}
		}
		
		if (i == strlen(p))
		{
			if (reverse)
			{
				Reverse(&d);
			}
			
			Print(&d);
		}
		
		Free(&d);
	}
	
	return 0;
}
