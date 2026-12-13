n = int(input())
i = 2
x = 1
while i * i <= n :
    count = 0
    while n % i == 0:
        count += 1
        n //= i
    if count % 2 != 0:
        x *= i
    i += 1
if n != 1:
    x *= n
print(x)
