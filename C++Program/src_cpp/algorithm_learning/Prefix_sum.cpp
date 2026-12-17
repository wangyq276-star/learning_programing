/*
牛客网（https://www.nowcoder.com/practice/acead2f4c28c401889915da98ecdc6bf）

题目描述：
对于给定的长度为 n 的数组 {a1, a2, ..., an}，有 m
次查询操作。每一次操作给出两个参数 l, r 你需要输出数组中第 l 到第 r
个元素之和，即 al + a(l+1) + ... + ar。

输入描述：
第一行输入两个整数 n, m（1 <= n, m <= 10^5），代表数组中的元素数量、查询次数。
第二行输入 n 个整数 a1, a2, ..., an（-10^9 <= ai <= 10^9），代表初始数组。
此后 m 行，每行输入两个整数 l, r（1 <= l <= r <= n），代表一次查询。

输出描述：
对于每一次查询操作，在一行上输出一个整数，代表区间和。
*/

#include <iostream>

using namespace std;

const int MAX = 1e5 + 10;

// 分别是数列的个数n与提问的次数p
int n, p;

// 选取的左索引和右索引（因为是数组的下标，从 1 开始，所有注意后面要减去 1）
int l, r;

// 用于存储前n项和的数组
// 用long long 防止数据溢出
long long s[MAX] = {0};

// 定义一个变量，用于计算和
int a_n = 0;
int total = 0;

int main() {

    cin >> n >> p;

    for (int i = 0; i < n; i++) {
        cin >> a_n;
        total += a_n;
        // 这里前面要加一个哨兵位，不然不好求 l = 0 时的和
        s[i + 1] = total;
    }

    for (int i = 0; i < p; i++) {
        // 已经确定l < r
        cin >> left >> right;
        preSum(l, r, s);
    }
}

// 写一个函数来返回区间的和
int preSum(int left, int right, long long *arr) {
    if (left > right) {
        cout << "Wrong" << endl;
        return 0;
    }

    // 这里区间之前搞错了，因为是闭区间[l, r]，所有要减去arr[l - 1]
    cout << (arr[r] - arr[l - 1]) << endl;
    return (arr[r] - arr[l - 1]);
}
/*
前缀和：
    一维：s[i] = s[i - 1] + a[i]
    二维：s[i][j] = s[i - 1][j] + s[i][j - 1] - s[i - 1][j - 1] + a[i]
*/