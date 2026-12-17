/*
洛谷（https://www.luogu.com.cn/problem/P1435）

题目描述
任意给定一个字符串，通过插入若干字符，将其变成回文词，求最少需要插入的字符数。

输入格式
输入一行，一个字符串。

输出格式
输出一个整数，表示最少需要插入的字符数。
*/
#include <iostream>
#include <string>
using namespace std;

const int N = 1000;
int f[N][N];
string text;

int main() {
    cin >> text;
    int size = text.size();

    for (int len = 2; len <= size; len++) {
        for (int l = 0; l + len <= size; l++) {
            if (text[l] == text[l + len - 1]) {
                if (len - 1 <= 1) {
                    continue;
                }
                f[l][l + len - 1] = f[l + 1][l + len - 2];
            } else {
                f[l][l + len - 1] =
                    min(f[l + 1][l + len - 1], f[l][l + len - 2]) + 1;
            }
        }
    }

    cout << f[0][size - 1] << endl;
}