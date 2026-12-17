/*
洛谷（https://www.luogu.com.cn/problem/P1616）

题目描述
LiYuxiang 是个天资聪颖的孩子，他的梦想是成为世界上最伟大的医师。
为此，他想拜附近最有威望的医师为师。
医师为了判断他的资质，给他出了一个难题。
医师把他带到一个到处都是草药的山洞里对他说：“孩子，这个山洞里有一些不同种类的草药，采每一种都需要一些时间，每一种也有它自身的价值。
我会给你一段时间，在这段时间里，你可以采到一些草药。如果你是一个聪明的孩子，你应该可以让采到的草药的总价值最大。”
每种草药可以采集任意多次
如果你是 LiYuxiang，你能完成这个任务吗？

输入格式
输入第一行有两个整数，分别代表总共能够用来采药的时间 t 和代表山洞里的草药的数目
m。 第 2 到第 (m + 1) 行，每行两个整数，第 (i + 1) 行的整数 a_i, b_i
分别表示采摘第 i 种草药的时间和该草药的价值。

输出格式
输出一行，这一行只包含一个整数，表示在规定的时间内，可以采到的草药的最大总价值。
*/
#include <cstring>
#include <iostream>
using namespace std;

const int N = 1010;
int T, M;
int spend[N], w[N];
// f[i][j] 表示在前 i 个物品中选取，体积不超过 j
// 的情况下，所有的方案中的最大价值
int f[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> T >> M;
    for (int i = 1; i <= M; i++) {
        cin >> spend[i] >> w[i];
    }

    for (int i = 1; i < M; i++) {
        for (int j = spend[i]; j <= T; j++) {
            f[j] = max(f[j], f[j - spend[i]] + w[i]);
        }
    }
    cout << f[T] << endl;

    /*补充：若需要恰好花完所有时间，输出所能够取得的最大价值*/
    // 使用负无穷填充自然可以算出正确值
    memset(f, -0x3f, sizeof(f));
    f[0] = 0;
    for (int i = 1; i <= M; i++) {
        for (int j = spend[i]; j <= T; j++) {
            f[j] = max(f[j], f[j - spend[i]] + w[i]);
        }
    }
    cout << f[T] << endl;
}
/*
总结：
完全背包：正序遍历
0 1 背包：逆序遍历
恰好装满：初始化为负无穷
*/