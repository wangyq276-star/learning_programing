/*
描述
给定n组ai, bi, pi，对于每组数据，求出a^b i mod p i的值。

输入
第一行包含整数n。
接下来n行，每行包含三个整数ai, bi, pi。
数据范围
1≤n≤100000
1≤ai, bi, pi≤2×10^9

输出
对于每组数据，输出一个结果，表示a^b i mod p i的值。
每个结果占一行。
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

    int t;
    cin >> t;
    while (t--) {
        cin >> a >> b >> p;
        cout << quick_pow(a, b, p) << endl;
    }

    return 0;
}