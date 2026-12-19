/*
洛谷（https://www.luogu.com.cn/problem/P1455）

题目描述
明天就是母亲节了，电脑组的小朋友们在忙碌的课业之余挖空心思想着该送什么礼物来表达自己的心意呢？
听说在某个网站上有卖云朵的，小朋友们决定一同前往去看看这种神奇的商品
这个店里有 n 朵云，云朵已经被老板编号为 1,2,3,...,n，并且每朵云都有一个价值
但是商店的老板是个很奇怪的人，他会告诉你一些云朵要搭配起来买才卖
也就是说买一朵云则与这朵云有搭配的云都要买
电脑组的你觉得这礼物实在是太新奇了，但是你的钱是有限的，所以你肯定是想用现有的钱买到尽量多价值的云。

输入格式
第一行输入三个整数，n,m,w，表示有 n 朵云，m 个搭配和你现有的钱的数目。
第二行至 n+1 行，每行有两个整数，ci,di，表示第 i 朵云的价钱和价值。
第 n+2 至 n+1+m 行，每行有两个整数 ui,vi。表示买第 ui 朵云就必须买第 vi 朵云
同理，如果买第 vi 朵就必须买第 ui 朵。

输出格式
一行，表示可以获得的最大价值。
*/
#include <iostream>
#include <vector>
using namespace std;

int n, m, w;
const int N = 1e4 + 10;
vector<int> edges[N];
bool st[N];
int c[N], d[N];
int cp[N], dp[N];
int f[N];
int cnt;

void dfs(int i) {
    st[i] = true;
    cp[cnt] += c[i];
    dp[cnt] += d[i];
    for (auto t : edges[i]) {
        if (!st[t]) {
            dfs(t);
        }
    }
    return;
}

int main() {
    cin >> n >> m >> w;
    for (int i = 1; i <= n; i++) {
        cin >> c[i] >> d[i];
    }
    for (int i = 1; i <= m; i++) {
        int x, y;
        cin >> x >> y;
        // 存储 边 之后使用 dfs 遍历图结构，寻找连通块
        edges[x].push_back(y);
        edges[y].push_back(x);
    }

    for (int i = 1; i <= n; i++) {
        if (!st[i]) {
            cnt++;
            dfs(i);
        }
    }

    // 01背包问题的空间优化解法
    for (int i = 1; i <= cnt; i++) {
        for (int j = w; j >= cp[i]; j--) {
            f[j] = max(f[j], f[j - cp[i]] + dp[i]);
        }
    }

    cout << f[w] << endl;
    return 0;
}