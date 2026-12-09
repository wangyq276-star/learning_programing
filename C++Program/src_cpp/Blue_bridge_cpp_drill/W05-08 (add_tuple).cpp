/*
描述
给定三个整数数组
A = [A₁, A₂, ..., Aₙ],
B = [B₁, B₂, ..., Bₙ],
C = [C₁, C₂, ..., Cₙ].
请你统计有多少个三元组 (i, j, k) 满足：
1. 1 ≤ i, j, k ≤ N
2. Aᵢ < Bⱼ < Cₖ

输入
第一行包含一个整数 N。
第二行包含 N 个整数 A₁, A₂, ..., Aₙ。
第三行包含 N 个整数 B₁, B₂, ..., Bₙ。
第四行包含 N 个整数 C₁, C₂, ..., Cₙ。

数据范围
数据范围1≤N≤10^5,
0≤Ai,Bi,Ci≤10^5

输出
一个整数表示答案。
*/
#include <algorithm>
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int n;
int A[N], B[N], C[N];

void cinput(int *List) {
    for (int i = 0; i < n; i++) {
        cin >> List[i];
    }
    sort(List, List + n);
}

int check() {
    int count = 0;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            if (B[j] <= A[i]) {
                continue;
            }
            for (int k = 0; k < n; k++) {
                if (C[k] <= B[j]) {
                    continue;
                }
                count += n - k;
                break;
            }
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    cinput(A);
    cinput(B);
    cinput(C);

    cout << check() << endl;

    return 0;
}