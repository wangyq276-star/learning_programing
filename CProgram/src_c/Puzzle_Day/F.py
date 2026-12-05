import sys

# 计算曼德拉距离
def distance(x1, y1, x2, y2):
    return abs(x1 - x2) + abs(y1 - y2)

def findPos(sound, knock, n):
    # 使用穷举法
    out = []
    for k in knock:
        for r in range(1, n + 1):
            for c in range(1, n + 1):
                # 先计算出一个时间 t 再看看其他位置满不满足这个 t
                t = k[1] - distance(r, c, sound['X'][0][0], sound['X'][0][1])
                if t + distance(r, c, sound['Y'][0][0], sound['Y'][0][1]) == k[2] and t + distance(r, c, sound['Z'][0][0], sound['Z'][0][1]) == k[3]:
                    out.append((k[0], t, r, c))
    out.sort(key=lambda x: (x[1], x[0]))
    return out

def main():
    # 读取输入
    lines = sys.stdin.read().splitlines()
    # 处理输入数据
    n, k = map(int, lines[0].split())
    pos = {'NW':(1, 1), 'NE':(1, n), 'SW':(n, 1), 'SE':(n, n)}
    sound, knock = {}, []
    sound['X'] = (pos[lines[1][:2]], int(lines[1][2:]))
    sound['Y'] = (pos[lines[2][:2]], int(lines[2][2:]))
    sound['Z'] = (pos[lines[3][:2]], int(lines[3][2:]))
    for t in lines[4:]:
        idx, X, Y, Z = t.split()
        X, Y, Z = map(int, [X, Y, Z])
        # 减去晚记拍数，得到标准时间
        knock.append((idx, X - sound['X'][1], Y - sound['Y'][1], Z - sound['Z'][1]))
    # 求解每次敲击的位置
    out = findPos(sound, knock, n)
    for i in out:
        print(f"{i[0]} {i[1]} {i[2]} {i[3]}")

if __name__ == "__main__":
    main()