import sys
c = int(sys.stdin.read().strip())
solution = []
c_2 = c * c
for i in range(1, c + 1):
    if c_2 % i == 0:
        solution.append((c + i, c + c_2 // i))
        if not i == c_2 // i:solution.append((c + c_2 // i, c + i))
solution.sort(key=lambda x: -x[1])
print(len(solution))
for x, y in solution:print(x, y)