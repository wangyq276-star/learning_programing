/*
洛谷（https://www.luogu.com.cn/problem/B3644）

题目描述
有个人的家族很大，辈分关系很混乱，请你帮整理一下这种关系。
给出每个人的后代的信息，输出一个序列，使得每个人的后辈都比那个人后列出。
如果有多种不同的序列，输出任意一种即可。

输入格式
第一行一个整数 N（1 ≤ N ≤ 100），表示家族的人数。
接下来 N 行，第 i 行描述第 i 个人的后代编号 a[i][j]
表示 a[i][j] 是 i 的后代。
每行最后是 0 表示描述完毕。

输出格式
输出一个序列，使得每个人的后辈都比那个人后列出。
*/
// 拓扑排序，常用于有向无环图，也由于有环图的剪枝
#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int n;
const int N = 210;
vector<vector<int>> ne(N);
int in[N];
int st[N];

vector<int> topology_sort(vector<vector<int>> &ne, int len) {
    int st[len + 5] = {0}, in[len + 5] = {0};
    for (int i = 1; i <= len; i++) {
        // 给子节点的入度加一
        for (auto &t : ne[i]) {
            in[t]++;
        }
    }

    queue<int> q;
    for (int i = 1; i <= len; i++) {
        // 找出入度是 0 的节点
        if (!in[i]) {
            q.push(i);
        }
    }

    vector<int> pos;
    while (q.size()) {
        auto person = q.front();
        q.pop();
        // 设置遍历标记
        st[person] = true;
        // 遍历该节点的所有子节点
        for (int i = 0; i < ne[person].size(); i++) {
            // 子节点入度减一
            in[ne[person][i]]--;
            // 如果入度是 0 就加入队列
            if (in[ne[person][i]] == 0) {
                q.push(ne[person][i]);
            }
        }
        pos.push_back(person);
    }

    return pos;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 1; i <= n; i++) {
        int a;
        cin >> a;
        while (a) {
            // 给父节点增加子节点
            ne[i].push_back(a);
            cin >> a;
        }
    }

    vector<int> v = topology_sort(ne, n);

    for (auto t : v) {
        cout << t << ' ';
    }
    return 0;
}