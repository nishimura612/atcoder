N, T = map(int, input().split())
A = list(map(int, input().split()))
t = T % sum(A)
for i, value in enumerate(A):
    if(t >= value):
        t -= value
    else:
        print('{} {}'.format(i+1, t))
        break
