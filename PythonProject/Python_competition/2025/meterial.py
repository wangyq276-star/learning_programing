T = int(input())
while T>0:
    T -= 1
    a, b, c, d = map(int, input().split())
    print((a + b + c + d) // 9, (a + b + c + d) // 9 + abs((a - ((a + b + c + d) // 9) * 2) if (a - ((a + b + c + d) // 9) * 2 < 0) else 0) + abs((b - ((a + b + c + d) // 9) * 4) if (b - ((a + b + c + d) // 9) * 4 < 0) else 0) + abs((c - ((a + b + c + d) // 9)) if (c - ((a + b + c + d) // 9) < 0) else 0) + abs((d - ((a + b + c + d) // 9) * 2) if (d - ((a + b + c + d) // 9) * 2 < 0) else 0))