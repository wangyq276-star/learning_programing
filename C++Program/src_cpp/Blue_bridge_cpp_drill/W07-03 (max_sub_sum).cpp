/*
描述
输入一个长度为n的整数序列，从中找出一段长度不超过m的连续子序列
使得子序列中所有数的和最大。
注意：子序列的长度至少是1。

输入
第一行输入两个整数n,m。
第二行输入n个数，代表长度为n的整数序列。
同一行数之间用空格隔开。
数据范围
1≤n,m≤300000

输出
输出一个整数，代表该序列的最大子序和。
*/
#include <deque>
#include <iostream>
using namespace std;

const int N = 3e5 + 10;
long long sum[N];
int min_j[N];
int n, m;

long long findMax() {
    deque<int> dq;
    long long max_s = sum[1];
    long long S = 0;
    dq.push_back(0);
    for (int i = 1; i < n; i++) {
        while (!dq.empty() && dq.front() <= i - m) {
            dq.pop_front();
        }
        while (!dq.empty() && sum[dq.back()] > sum[i]) {
            dq.pop_back();
        }
        dq.push_back(i);
        max_s = max(max_s, sum[i + 1] - sum[dq.front()]);
    }
    return max_s;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m;
    long long an;
    for (int i = 1; i <= n; i++) {
        cin >> an;
        sum[i] = an + sum[i - 1];
    }
    cout << findMax() << endl;

    return 0;
}