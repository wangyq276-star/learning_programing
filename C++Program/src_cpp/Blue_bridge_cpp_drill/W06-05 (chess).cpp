/*
描述
小蓝拥有一个 n × n 大小的棋盘，一开始棋盘上全部都是白子。
小蓝进行了 m 次操作，每次操作会将棋盘上某个矩形内的所有棋子的颜色取反
(也就是白色变为黑色，黑色变子变为白色)。
请输出所有操作做完后棋盘上每个棋子的颜色。

输入
输入的第一行包含两个整数 n, m，用一个空格分隔，表示棋盘大小和操作数。
接下来 m 行每行包含四个整数 x₁, y₁, x₂, y₂，
相邻整数之间用一个空格分隔，表示将在 x₁ 至 x₂ 行和 y₁ 至 y₂ 列中的棋子颜色取反。

输出
输出 n 行，每行 n 个 0 或 1 表示该位置棋子的颜色。
如果是白色则输出 0，否则输出 1。
*/
#include <iostream>
using namespace std;

const int N = 1000;
int table[N][N];
int n, m;

void reverse(int x1, int y1, int x2, int y2) {
    table[x1][y1] += 1;
    table[x2 + 1][y1] -= 1;
    table[x1][y2 + 1] -= 1;
    table[x2 + 1][y2 + 1] += 1;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int x1, y1, x2, y2;
    cin >> n >> m;
    while (m--) {
        cin >> x1 >> y1 >> x2 >> y2;
        reverse(x1, y1, x2, y2);
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            table[i][j] +=
                table[i - 1][j] + table[i][j - 1] - table[i - 1][j - 1];
            cout << (table[i][j] & 1);
        }
        cout << '\n';
    }

    return 0;
}