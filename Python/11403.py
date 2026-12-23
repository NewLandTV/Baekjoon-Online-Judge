INF = int(1e9)
n = int(input())
a = []
graph = [[INF] * (n + 1) for _ in range(n + 1)]
for i in range(1, n + 1):
    a = input().split()
    for j in range(n):
        if a[j] == "1":
            graph[i][j + 1] = 0;
 
# 플로이드 워셜 알고리즘의 점화식에 따라 수행
for k in range(1, n + 1):
    for i in range(1, n + 1):
        for j in range(1, n + 1):
            graph[i][j] = min(graph[i][j], graph[i][k] + graph[k][j])
            
for i in range(1, n + 1):
    for j in range(1, n + 1):
        print("0" if graph[i][j] == INF else "1", end=" ")
    print()