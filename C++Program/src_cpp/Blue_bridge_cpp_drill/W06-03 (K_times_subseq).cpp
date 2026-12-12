/*
描述
chatAcwing挥挥小手指，林克再次化作一道闪电，传送到下一关：k倍区间。
题目如下：
给定一个长度为N的数列，A1,A2,…AN
如果其中一段连续的子序列Ai,Ai+1,…Aj之和是K的倍数，我们就称这个区间[i,j]是K倍区间。
你能求出数列中总共有多少个K倍区间吗？

输入
第一行包含两个整数N和K。
以下N行每行包含一个整数Ai。
数据范围
1≤N,K≤100000,
1≤Ai≤100000

输出
输出一个整数，代表K倍区间的数目。
*/
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int n, k;
int a[N];

int presum(int l, int r) { return a[r] - a[l - 1]; }

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> k;
    int an;
    for (int i = 1; i <= n; i++) {
        cin >> an;
        a[i] = a[i - 1] + an;
    }

    int count = 0;
    for (int i = 1; i <= n; i++) {
        for (int j = i; j <= n; j++) {
            if (presum(i, j) % k == 0) {
                count++;
            }
        }
    }

    cout << count << endl;
    return 0;
}