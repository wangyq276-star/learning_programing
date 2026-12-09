/*
描述
求 a 的 b 次方对 p 取模的值。与 a^b 类似
但本题的 a, b 值更大，需要使用特殊的技巧处理 64 位整数乘法中的溢出问题。
来源：《算法竞赛进阶指南》（李煜东著）

输入
三个整数 a, b, p，在同一行用空格隔开。1 ≤ a, b ≤ 10^18, 1 ≤ p ≤ 10^18。

输出
一个整数，表示 a^b mod p 的值。
*/
#include <iostream>
using namespace std;

typedef long long L;
L a, b, p;

L slow_mul(L a, L b, L p) {
    L mod = 0;
    while (b > 0) {
        if (b & 1) {
            mod = (mod + a) % p;
        }
        a = (a + a) % p;
        b >>= 1;
    }
    return mod;
}

L quick_pow(L a, L b, L p) {
    L mod = 1 % p;
    while (b > 0) {
        if (b & 1) {
            mod = slow_mul(mod, a, p);
        }
        a = slow_mul(a, a, p);
        b >>= 1;
    }
    return mod;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> a >> b >> p;
    cout << quick_pow(a, b, p) << endl;

    return 0;
}