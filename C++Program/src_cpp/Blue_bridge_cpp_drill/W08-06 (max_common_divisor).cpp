/*
描述
给定n对正整数ai, bi，请你求出每对数的最大公约数。

输入
第一行包含整数n。
接下来n行，每行包含一个整数对ai, bi。
数据范围
1≤n≤10^5
1≤ai, bi≤2×10^9

输出
输出共n行，每行输出一个整数对的最大公约数。
*/
#include <iostream>
using namespace std;

int gad(int a, int b) {
    if (b == 0) {
        return a;
    }
    return gad(b, a % b);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    while (n--) {
        int a, b;
        cin >> a >> b;
        cout << gad(max(a, b), min(a, b)) << '\n';
    }

    return 0;
}