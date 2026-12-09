/*
描述
给定你一个长度为n的整数数列。
请你使用归并排序对这个数列按照从小到大进行排序。
并将排好序的数列按顺序输出。

输入
输入共两行，第一行包含整数 n。
第二行包含 n 个整数（所有整数均在1~109109范围内），表示整个数列。
数据范围:1≤n≤100000

输出
输出共一行，包含 n 个整数，表示排好序的数列。
*/
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int q[N] = {0};
int temp[N];
int len;

void merge(int l, int r) {
    if (l >= r) {
        return;
    }
    int mid = l + ((r - l + 1) >> 1);
    merge(l, mid - 1);
    merge(mid, r);
    int lt = l, rt = mid;
    int cur = 0;
    while (lt <= mid - 1 && rt <= r) {
        if (q[lt] < q[rt]) {
            temp[cur++] = q[lt++];
        } else {
            temp[cur++] = q[rt++];
        }
    }
    while (lt <= mid - 1) {
        temp[cur++] = q[lt++];
    }
    while (rt <= r) {
        temp[cur++] = q[rt++];
    }
    for (int i = 0; i < cur; i++) {
        q[l + i] = temp[i];
    }

    return;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);
    cin >> len;
    for (int i = 0; i < len; i++) {
        cin >> q[i];
    }

    merge(0, len - 1);

    for (int i = 0; i < len; i++) {
        cout << q[i] << ' ';
    }
    return 0;
}