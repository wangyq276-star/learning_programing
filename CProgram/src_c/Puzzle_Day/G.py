import sys

pictures = [[], [], []]

# 用于读取底片
def read(lines, start=None, end=None):
    p = []
    for j in lines[start: end]:
        temp = []
        for t in j:
            temp.append(t)
        p.append(temp)
    return p

# 用于左右翻转图片
def overturn(picture):
    for r in picture:r.reverse()

# 用于旋转图片
def rotate(picture, R):
    for _ in range(R):
        picture[:] = [list(r) for r in zip(*picture[::-1])]

# 构建座位图
def build(others, shade, size):
    # 为黑 ‘#’ 的条件：遮光板没有墨点并且任意一个印墨片在此处有墨点
    return [['#' if shade[r][c] == '.' and (others[0][r][c] == '#' or others[1][r][c] == '#') else '.' for c in range(size)] for r in range(size)]

def compare(new, last, size):
    change = []
    for i in range(size):
        for j in range(size):
            if new[i][j] == last[i][j]:
                continue
            elif new[i][j] == '#' and last[i][j] == '.':
                change.append(f'ADD {i + 1} {j + 1}')
            elif new[i][j] == '.' and last[i][j] == '#':
                change.append(f'REMOVE {i + 1} {j + 1}')
    return change

def main():
    # 读取输入
    lines = sys.stdin.read().splitlines()
    size, shade_id = map(int, lines[0].split())
    # 由于是数组索引，要减去一
    shade_id -= 1
    # 读入三张底片
    for i in range(3):
        F, R = map(int, lines[(size + 1) * i + 1].split())
        pictures[i] = read(lines, (size + 1) * i + 2, (size + 1) * (i + 1) + 1)
        if F:overturn(pictures[i])
        if R:rotate(pictures[i], R)
    # 读入原图
    last_picture = read(lines, -size)
    # 单独把那张遮光片拿出来
    shade = pictures[shade_id]
    others = [pictures[i] for i in range(3) if i != shade_id]
    # 得到新的座位图
    new_picture = build(others, shade, size)
    # 得出结果
    pos = compare(new_picture, last_picture, size)
    print(len(pos))
    if len(pos):
        for i in pos:print(i)

if __name__ == "__main__":
    main()
