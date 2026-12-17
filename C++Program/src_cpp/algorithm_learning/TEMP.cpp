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