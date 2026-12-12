/*
描述
在一条数轴上有N家商店，它们的坐标分别为A1~AN。
现在需要在数轴上建立一家货仓，每天清晨，从货仓到每家商店都要运送一车商品。
为了提高效率，求把货仓建在何处，可以使得货仓到每家商店的距离之和最小。
数据范围
1≤N≤100000

输入
第一行输入整数N。
第二行N个整数A1~AN。

输出
输出一个整数，表示距离之和的最小值。
*/
#include <algorithm>
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int pos[N];
int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> pos[i];
    }
    sort(pos, pos + n);

    int p = pos[(n - 1) >> 1];
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        sum += abs(pos[i] - p);
    }
    cout << sum << endl;

    return 0;
}