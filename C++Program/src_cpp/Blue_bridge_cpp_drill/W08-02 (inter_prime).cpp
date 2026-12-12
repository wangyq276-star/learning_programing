/*
描述
给定 a,b，求 1≤x<a^b中有多少个 x 与 a^b互质。
由于答案可能很大，你只需要输出答案对 998244353 取模的结果。

输入
输入一行包含两个整数分别表示 a,b，用一个空格分隔。
数据范围
对于30%的评测用例，ab≤10^6；
对于70%的评测用例，a≤10^6，b≤10^9；
对于所有评测用例，1≤a≤10^9，1≤b≤10^18。

输出
输出一行包含一个整数表示答案。
*/
#include <iostream>
using namespace std;

const long long P = 998244353;

long long a, b;

long long slowMul(long long a, long long b, int p = P) {
    long long mods = 0;
    while (b > 0) {
        if (b & 1) {
            mods = (mods + a) % p;
        }
        a = (a + a) % p;
        b >>= 1;
    }
    return mods;
}

long long powMod(long long a, long long b, int p = P) {
    long long mods = 1 % p;
    while (b > 0) {
        if (b & 1) {
            mods = slowMul(mods, a);
        }
        a = slowMul(a, a);
        b >>= 1;
    }
    return mods;
}

long long Oula(long long a, int p = P) {
    long long mul = a;
    for (long long i = 2; i * i <= a; i++) {
        if (a % i == 0) {
            mul = mul / i * (i - 1);
            while (a % i == 0) {
                a /= i;
            }
        }
    }
    if (a > 1) {
        mul = mul / a * (a - 1);
    }
    return mul % p;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> a >> b;
    if (a == 1) {
        cout << 0 << endl;
        return 0;
    }
    // 欧拉函数：1 ~ a^b 质因数的个数 = a^b * (1 - 1/p_1) * (1 - 1/p_2) ...
    // 其中 p_1 ~ p_n 是 a^b 的质因数，因为 a^b 的质因数就是 a
    // 的质因数，所以可以简化计算
    cout << (powMod(a, b - 1) * Oula(a)) % P << endl;

    return 0;
}