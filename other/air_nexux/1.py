#                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
#    In the name of Allah, the Most Gracious, the Most Merciful.



n = int(input())
arr = list(map(int, input().split()))

mp = {}

for x in arr:
    if x not in mp:
        mp[x] = 0
    mp[x] += 1

ans = -1
mx = 0

for x in mp:
    if mp[x] > mx or (mp[x] == mx and x < ans):
        ans = x
        mx = mp[x]

print(ans, mx, len(mp))