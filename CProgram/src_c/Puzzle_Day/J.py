import sys

V = []
S = []

def read(lines):
    for i in lines[:3]:
        i = i.split()
        i[1], i[2], i[3] = map(int, [i[t + 1] for t in range(3)])
        V.append((i[0], (i[1], i[2], i[3])))
    for i in lines[3:]:
        i = i.split()
        i[1], i[2], i[3] = map(int, [i[t + 1] for t in range(3)])
        S.append((i[0], (i[1], i[2], i[3])))

def pair(v, s):
    if v[1][1] - v[1][0] == s[1][1] - s[1][0] and v[1][2] - v[1][1] == s[1][2] - s[1][1]:
        return (True, v[0], s[0], v[1][0] - s[1][0], v[1][2])
    else:
        return (False,)

def main():
    # 读取输入
    lines = sys.stdin.read().splitlines()
    read(lines)
    # 寻找配对的视频和声音
    for v in V:
        for s in S:
            out = pair(v, s)
            if not out[0]:
                continue
            else:
                print(f"{out[1]} {out[2]} {out[3]} {out[4]}")

if __name__ == "__main__":
    main()
