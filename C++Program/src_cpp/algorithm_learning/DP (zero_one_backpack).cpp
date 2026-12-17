/*
洛谷（https://www.luogu.com.cn/problem/P1048）

题目描述
山洞里有若干株草药，每株需要一定时间采摘，并有自身价值。
给定总时间，求能获得的最大总价值。每株草药只能采一次。

输入格式
第一行两个整数 T（总时间）和 M（草药数目）。
接下来 M 行，每行两个整数，分别表示采摘时间和价值。

输出格式
一个整数，表示最大总价值。
*/
#include <cstring>
#include <iostream>
using namespace std;

const int N = 1010;

int t, m;
int v[N], w[N];
// f[i][j] 表示在前 i 个物品中选取，体积不超过 j
// 的情况下，所有的方案中的最大价值
int f[N];

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> t >> m;
    for (int i = 1; i <= m; i++) {
        cin >> v[i] >> w[i];
    }
    // 采用空间优化：删掉第一维，思考是否更改遍历顺序
    for (int i = 1; i <= m; i++) {
        for (int j = t; j >= v[i]; j--) {
            f[j] = max(f[j], f[j - v[i]] + w[i]);
        }
    }
    cout << f[t] << endl;

    /*补充：若需要恰好花完所有时间，输出所能够取得的最大价值*/
    // 使用负无穷填充自然可以算出正确值
    memset(f, -0x3f, sizeof(f));
    f[0] = 0;
    for (int i = 1; i <= m; i++) {
        for (int j = t; j >= v[i]; j--) {
            f[j] = max(f[j], f[j - v[i]] + w[i]);
        }
    }
    cout << f[t] << endl;
}
/*
总结：
完全背包：正序遍历
0 1 背包：逆序遍历
恰好装满：初始化为负无穷
*/