#                بِسْمِ اللهِ الرَّحْمٰنِ الرَّحِيْمِ
#    In the name of Allah, the Most Gracious, the Most Merciful.



n = int(input()) #take the number of elenmtsn
arr = list(map(int, input().split())) #

mp = {} #dictionary

for x in arr: #loop thourght the full array 
    if x not in mp:
        mp[x] = 0 #if ellement not in dictionary already then intialize to 0
    mp[x] += 1 #else just increment

ans = -1 #answer
mx = 0 #initial max freq

for x in mp: #traverse dictionary
    if mp[x] > mx or (mp[x] == mx and x < ans): #if frweq greater than the current max
        ans = x #update answ
        mx = mp[x] #update max freq too

print(ans, mx, len(mp)) #PRINT YAYY