/*
洛谷（https://www.luogu.com.cn/problem/P1757）

题目描述
自01背包问世之后，小A对此深感兴趣。
一天，小A去远游，却发现他的背包不同于01背包，他的物品大致可分为k组，每组中的物品相互冲突。
现在，他想知道最大的利用价值是多少。
数据范围
0≤m≤1000，1≤n≤1000，1≤k≤100，ai,bi,ci 在 int 范围内。

输入格式
两个数m,n，表示一共有n件物品，背包能承受的最大重量为m。
接下来n行，每行3个数 ai,bi,ci 表示物品的重量，利用价值，所属组数。

输出格式
一个数，最大的利用价值。
*/
#include <iostream>
#include <vector>
using namespace std;

const int N = 1100;
vector<pair<int, int>> group[110];
int n, m, k;
int f[N];

int main() {
    cin >> m >> n;
    for (int i = 1; i <= n; i++) {
        int a, b, c;
        cin >> a >> b >> c;
        group[c].push_back({a, b});
        k = max(c, k);
    }

    for (int i = 1; i <= k; i++) {
        for (int j = m; j >= 0; j--) {
            // 这个遍历的复杂度没有办法简化，只能简化空间复杂度
            for (pair<int, int> &t : group[i]) {
                if (j >= t.first) {
                    f[j] = max(f[j], f[j - t.first] + t.second);
                }
            }
        }
    }

    cout << f[m] << endl;

    return 0;
}