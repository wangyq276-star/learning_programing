/*
描述
给定整数N，试把阶乘N!分解质因数，按照算术基本定理的形式输出分解结果中的pi和ci即可。

输入
一个整数N。

输出
N!分解质因数后的结果，共若干行，每行一对pi, ci，表示含有pi^ci项。
按照pi从小到大的顺序输出。
数据范围3≤N≤10^6
样例解释5!=120=2^3 * 3 * 5
*/
#include <iostream>
using namespace std;

int n;
int prime[(int)1e6 + 5];
int num_p;

void findPrime() {
    prime[num_p++] = 2;
    prime[num_p++] = 3;
    // 使用筛子找到 1 ~ n 的质数
    for (int i = 5; i <= n; i += 2) {
        bool flag = true;
        // 加入限制条件防止超时
        for (int j = 1; j < num_p && prime[j] * prime[j] <= i; j++) {
            if (i % prime[j] == 0) {
                flag = false;
                break;
            }
        }
        if (flag) {
            prime[num_p++] = i;
        }
    }
}

void factor() {
    // 使用勒让德定理：质因数 p 对应的个数为
    // c = n // p + n // p^2 + n // p^3 + ......
    for (int i = 0; i < num_p; i++) {
        int cnt = 0;
        // 防止溢出
        long long p = prime[i];
        // 如果个数取整后等于 0 没必要继续了
        while (p <= n) {
            cnt += n / p;
            p *= prime[i];
        }
        if (!cnt) {
            continue;
        }
        cout << prime[i] << ' ' << cnt << '\n';
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    findPrime();
    factor();

    return 0;
}