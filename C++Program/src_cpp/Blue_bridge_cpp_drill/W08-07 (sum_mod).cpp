/*
描述
给出正整数 n 和 k，计算 j(n, k) = k mod 1 + k mod 2 + k mod 3 + … + k mod n
的值。 例如 j(5, 3) = 3 mod 1 + 3 mod 2 + 3 mod 3 + 3 mod 4 + 3 mod 5 = 0 + 1 +
0 + 3 + 3 = 7。 来源：《算法竞赛进阶指南》（李煜东著）

输入
输入仅一行，包含两个整数 n, k。
数据范围：1 ≤ n, k ≤ 10^9

输出
输出仅一行，即 j(n, k)。
*/
#include <iostream>
using namespace std;

long long j(long long n, long long k) {
    long long sum = 0;
    for (long long l = 1, r; l <= n; l = r + 1) {
        if (l > k) {
            sum += k * (n - l + 1);
            break;
        }
        r = min(n, k / (k / l));
        sum += k * (r - l + 1) - ((k / l) * (l + r) * (r - l + 1)) / 2;
    }
    return sum;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    long long n, k;
    cin >> n >> k;

    cout << j(n, k) << endl;

    return 0;
}