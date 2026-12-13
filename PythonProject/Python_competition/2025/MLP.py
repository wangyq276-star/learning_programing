x = list(map(float, input().split()))
b = list(map(float, input().split()))
w = list(map(float, input().split()))
print(' '.join([str(sum([x[i] * w[i + 3 * j] for i in range(3)]) + b[j]) if (sum([x[i] * w[i + 3 * j] for i in range(3)]) + b[j]) > 0 else '0.0' for j in range(3)]))
