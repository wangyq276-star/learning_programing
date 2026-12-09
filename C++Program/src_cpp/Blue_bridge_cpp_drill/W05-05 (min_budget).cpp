/*
描述
为了升级希卡之石林克来到了阿卡莱研究所。
这个海拉鲁大陆最顶级的研究所，每天都要消耗大量的研究经费，
然而令人惊奇的是这个研究所的经费从不短缺，这完全得益于研究所制定预算的能力。
如果谁能搞清楚阿卡来研究所制定预算的算法，并且给出最佳预算的值，那么他就可以免费升级希卡之石。
林克显然不擅长做预算，作为他好朋友的你，可以出手相助吗？
已知研究所接下来N天（1≤N≤ 100,000）每日的固定支出预计为X(N)卢比。
研究所需要将未来的N天分为M组(1 ≤M≤N)，每组是1天或者连续的几天。
（假如第1，2，3天为一组，那么该组的总固定支出Total(1)是这三天的固定支出之和X(0)+X(1)+X(2)）
请问，如果一定要将未来的N天分为M组，假设分配给每组的预算是一个固定值Budget，并且不同组所得到的卢比即便有结余也不可以挪用。
求能够完全满足每组支出需要的最小的Budget值是多少。

输入
第一行包含两个整数N,M，用单个空格隔开。
接下来N行，每行包含一个1到10000之间的整数，按顺序给出接下来N天里每天的固定支出预算。

输出
一个整数，即满足每组支出需要的最小的预算值。
*/
// 分析：可以用整数分组和前缀和的方法解决，但是这样会超时，需要用贪心 + 二分
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int X[N];
int n, m;

// 重写max函数，找到数组的最大值
int max(int *list, int len) {
    int Max = list[0];
    for (int i = 1; i < len; i++) {
        Max = max(list[i], Max);
    }
    return Max;
}

long long sum(int *list, int len) {
    long long Sum = 0;
    for (int i = 0; i < len; i++) {
        Sum += list[i];
    }
    return Sum;
}

// 检查在该预算限制下需要分至少多少组
int check_group(long long budget) {
    int group = 1;
    long long Sum = 0;
    for (int i = 0; i < n; i++) {
        if (X[i] > budget) {
            return m + 1;
        }
        if (Sum + X[i] > budget) {
            group++;
            Sum = X[i];
            if (group > m) {
                return group;
            }
        } else {
            Sum += X[i];
        }
    }
    return group;
}

// 使用二分法找到可能的预算取值
long long Binary(long long l, long long r) {
    if (l >= r) {
        return l;
    }
    long long mid = l + ((r - l) >> 1);
    // 如果符合条件，继续找，看看有没有更小的
    if (check_group(mid) <= m) {
        return Binary(l, mid);
    } else {
        return Binary(mid + 1, r);
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    for (int i = 0; i < n; i++) {
        cin >> X[i];
    }

    long long min_budget = max(X, n);
    long long max_budget = sum(X, n);
    cout << Binary(min_budget, max_budget) << endl;

    return 0;
}