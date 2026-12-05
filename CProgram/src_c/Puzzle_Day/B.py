import sys

teleW = []
teleE = []

# 将时间标准化为统一基线下的时间
def standard_time(time):
    h, m = map(int, time.split(':'))
    total = h * 60 + m
    if h < 12: total += 1440
    return total

# 找到相同的字母
def findSame(textW, textE):
    for e in textE:
        for w in textW:
            if e == w:
                return e

# 分析电报
def analysis(teleW, teleE):
    tele = []
    for w in teleW:
        for e in teleE:
            if e[0] > w[0]:
                break
            elif e[0] < w[0]:
                continue
            elif e[1] != w[1]:
                continue
            else:
                tele.append(findSame(w[2], e[2]))
    return tele

def main():
    # 读入电报信息
    records = sys.stdin.read().splitlines()
    # 分类信息
    time = records[:3]
    num_tele = int(records[3])
    delta = int(records[-1][-1]) + 9
    # 两岸时间差
    diff = (standard_time(time[0][-5:]) + delta) - standard_time(time[0][:5])
    # 整理两岸的电报信息，使用元组数组存储
    for i in records[4:-2]:
        i = list(i.split())
        pos = i[0]
        start = standard_time(i[1])
        channel = i[2]
        telegram = i[3]
        if pos == 'W':
            teleW.append((start, channel, telegram))
        elif pos == 'E':
            teleE.append((start - diff, channel, telegram))
    teleE.sort(key=lambda x:(x[0],x[1]))
    teleW.sort(key=lambda x:(x[0], x[1]))
    # 分析电报内容
    tele = analysis(teleW, teleE)
    for i in tele:
        print(i, end='')

if __name__ == "__main__":
    main()