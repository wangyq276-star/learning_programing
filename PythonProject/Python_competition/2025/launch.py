import math
n = int(input())
planets = []
for i in range(n):
    x, y, r = map(int, input().split())
    planets.append({'x': x, 'y': y, 'r': r})

intervals = []
for p in planets:    
    d = math.hypot(p['x'], p['y'])
    if d <= p['r']:
        print("0.000")
        exit()

    theta = math.atan2(p['y'], p['x'])
    delta = math.asin(p['r'] / d)
    
    left = max(0.0, theta - delta)
    right = min(math.pi / 2, theta + delta)
    
    if left < right:
        intervals.append((left, right))

if not intervals:
    print("1.000")
else:
    intervals.sort(key=lambda x: x[0])
    merged = []

    for left, right in intervals:
        if not merged:
            merged.append([left, right])
        else:
            if left <= merged[-1][1]:
                merged[-1][1] = max(merged[-1][1], right)
            else:
                merged.append([left, right])
                
    total_blocked = 0.0
    for left, right in merged:
        total_blocked += (right - left) 
    safe = 1.0 - (total_blocked / (math.pi / 2))
    print(f"{safe:.3f}")
