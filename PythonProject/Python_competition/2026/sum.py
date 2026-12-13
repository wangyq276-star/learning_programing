import sys
text = list(sys.stdin.read().split('\n'))
for line in text:
    line.strip()
    if not line:continue
    a, b, h = map(int, line.split())
    print(a * b * h + (a + b) * h * (h - 1) // 2 + h * (h - 1) * (2 * h - 1) // 6)