def add(a, b):
    # 这里要求 a 的位数 >= b （a, b > 0）
    rest = 0
    c = ''
    for i in range(len(a)):
        res = int(a[i]) + int(b[i]) + rest if i < len(b) else int(a[i]) + rest
        rest = res // 10
        res %= 10
        c = str(res) + c

    if rest > 0:
        c = str(rest) + c

    return c

def sub(a, b):
    # 这里要求 a 的位数 >= b 且 a 的值大于 b （a, b > 0）
    rest = 0
    c = ''
    for i in range(len(a)):
        a_hat = int(a[i]) + rest
        b_hat = int(b[i]) if i < len(b) else 0

        if a_hat < b_hat:
            res = a_hat - b_hat + 10
            rest = -1
        else:
            res = a_hat - b_hat
            rest = 0
        c = str(res) + c

    for i in range(len(c)):
        if c[i] == '0':
            continue
        else:
            c = c[i:]
            break
    return c

def compareAbs(a, b, lenA, lenB):
    # 要求 a, b 都是绝对值
    if lenA > lenB:
        return (a, b, True)
    elif lenA < lenB:
        return (b, a, False)
    else:
        for i in range(lenA - 1, -1, -1):
            if a[i] > b[i]:
                return (a, b, True)
            elif a[i] < b[i]:
                return (b, a, False)
        return (a, b, None)

def normal_add(a, b, signA, signB, lenA, lenB):
    a, b, res = compareAbs(a, b, lenA, lenB)
    if signA == '-' and signB == '-':
        print(f'-{add(a, b)}')
        return
    if signA == '+' and signB == '+':
        print(f'{add(a, b)}')
        return
    if res is None:
        print(0)
        return
    if signA == '-' and signB == '+':
        if res:
            print(f'-{sub(a, b)}')
            return
        else:
            print(f'{sub(a, b)}')
            return
    if signA == '+' and signB == '-':
        if res:
            print(f'{sub(a, b)}')
            return
        else:
            print(f'-{sub(a, b)}')
            return
    return

a, b = input().split()
signA = '-' if a[0] == '-' else '+'  
signB = '-' if b[0] == '-' else '+'
a = a.lstrip('+-')[::-1]
b = b.lstrip('+-')[::-1]
lenA = len(a)
lenB = len(b)
normal_add(a, b, signA, signB, lenA, lenB)