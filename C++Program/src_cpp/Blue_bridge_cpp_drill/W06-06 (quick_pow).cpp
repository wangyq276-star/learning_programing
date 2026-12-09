/*
描述
求 a 的 b 次方对 p 取模的值。
注意：a, b, p 的值可能很大，直接计算会溢出。
请使用快速幂（也称龟速乘）的思想，用加法代替乘法来计算 a×b mod p。
来源：《算法竞赛进阶指南》（李煜东著）

输入
三个整数 a, b, p，在同一行用空格隔开。

输出
一个整数，表示 a^b mod p 的值。
*/
#include <iostream>
using namespace std;

typedef long long L;
L a, b, p;

L modPow(L a, L b, L p) {
    L mod = 1;
    while (b) {
        if (b & 1) {
            mod = mod * a % p;
        }
        a = a * a % p;
        b >>= 1;
    }
    return mod;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> a >> b >> p;
    cout << modPow(a, b, p) << endl;

    return 0;
}