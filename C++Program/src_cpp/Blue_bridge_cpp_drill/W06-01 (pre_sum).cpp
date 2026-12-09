/*
描述
输入一个长度为n的整数序列。
接下来再输入m个询问，每个询问输入一对l, r。
对于每个询问，输出原序列中从第l个数到第r个数的和。

数据范围：
1≤l≤r≤n ,
1≤n,m≤100000,
−1000≤数列中元素的值≤1000

输入
第一行包含两个整数n和m。
第二行包含n个整数，表示整数数列。
接下来m行，每行包含两个整数l和r，表示一个询问的区间范围。

输出
共m行，每行输出一个询问的结果。
*/
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int psum[N];
int n, t;
int l, r;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> t;
    int a = 0;
    for (int i = 1; i <= n; i++) {
        cin >> a;
        psum[i] = a + psum[i - 1];
    }

    while (t--) {
        cin >> l >> r;
        cout << psum[r] - psum[l - 1] << '\n';
    }

    return 0;
}