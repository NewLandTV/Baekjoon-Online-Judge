def LPS(pattern):
    j, length = 0, len(pattern)
    result = [0 for _ in range(length)]
    for i in range(1, length):
        while j > 0 and pattern[i] != pattern[j]:
            j = result[j - 1]
        if pattern[i] == pattern[j]:
            j += 1
            result[i] = j
    return result

def KMP(s, p, l):
    cnt, j, length = 0, 0, len(p)
    for i in range(len(s)):
        while j > 0 and s[i] != p[j]:
            j = l[j - 1]
        if s[i] == p[j]:
            if j == length - 1:
                cnt += 1
                j = l[j]
            else:
                j += 1
    return cnt
                
n = int(input())
m = int(input())
s = input()
p = "IO" * n + "I"

print(KMP(s, p, LPS(p)))