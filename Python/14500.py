n, m = map(int, input().split())
a = []
for i in range(n):
    a.append([j for j in map(int, input().split())])
    
s = 0
for i in range(1, n):
    for j in range(1, m):
        s = max(s, a[i - 1][j - 1] + a[i - 1][j] + a[i][j - 1] + a[i][j])    # 2x2
        
for i in range(3, n):
    for j in range(m):
        s = max(s, a[i - 3][j] + a[i - 2][j] + a[i - 1][j] + a[i][j])    # 4x1
        
for i in range(n):
    for j in range(3, m):
        s = max(s, a[i][j - 3] + a[i][j - 2] + a[i][j - 1] + a[i][j])    # 1x4
        
for i in range(1, n):
    for j in range(2, m):
        s = max(s, a[i][j - 2] + a[i][j - 1] + a[i - 1][j - 1] + a[i][j])    # ㅗ
        s = max(s, a[i - 1][j - 2] + a[i - 1][j - 1] + a[i][j - 1] + a[i - 1][j])    # ㅜ
        s = max(s, a[i - 1][j - 2] + a[i][j - 2] + a[i - 1][j - 1] + a[i - 1][j])    # orange 2x3 (¡--)
        s = max(s, a[i - 1][j - 2] + a[i - 1][j - 1] + a[i - 1][j] + a[i][j])    # orange 2x3 (--¡)
        s = max(s, a[i][j - 2] + a[i][j - 1] + a[i][j] + a[i - 1][j])    # orange 2x3 (__!)
        s = max(s, a[i][j - 2] + a[i][j - 1] + a[i][j] + a[i - 1][j - 2])    # orange 2x3 (!__)
        s = max(s, a[i - 1][j - 2] + a[i - 1][j - 1] + a[i][j - 1] + a[i][j])    # Z 2x3
        s = max(s, a[i][j - 2] + a[i - 1][j - 1] + a[i][j - 1] + a[i - 1][j])    # Z 2x3 (대칭)
        
for i in range(2, n):
    for j in range(1, m):
        s = max(s, a[i - 2][j - 1] + a[i - 1][j - 1] + a[i][j - 1] + a[i][j])    # orange 3x2 (L)
        s = max(s, a[i - 2][j - 1] + a[i - 2][j] + a[i - 1][j] + a[i][j])    # orange 3x2 (ㄱ)
        s = max(s, a[i - 2][j - 1] + a[i - 1][j - 1] + a[i][j - 1] + a[i - 2][j])    # orange 3x2 (ㄱ 대칭)
        s = max(s, a[i][j - 1] + a[i - 2][j] + a[i - 1][j] + a[i][j])    # orange 3x2 (L 대칭)
        s = max(s, a[i - 2][j - 1] + a[i - 1][j - 1] + a[i - 1][j] + a[i][j])    # Z 3x2
        s = max(s, a[i - 2][j] + a[i - 1][j - 1] + a[i - 1][j] + a[i][j - 1])    # Z 3x2 (대칭)
        s = max(s, a[i - 2][j - 1] + a[i - 1][j - 1] + a[i][j - 1] + a[i - 1][j])    # ㅏ
        s = max(s, a[i - 2][j] + a[i - 1][j] + a[i][j] + a[i - 1][j - 1])    # ㅓ
        
print(s)