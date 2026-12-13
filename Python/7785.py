lst = set()
for _ in range(int(input())):
    name = input().split()[0]
    if name in lst:
        lst.remove(name)
    else:
        lst.add(name)
for i in sorted(lst, reverse=True):
    print(i)
