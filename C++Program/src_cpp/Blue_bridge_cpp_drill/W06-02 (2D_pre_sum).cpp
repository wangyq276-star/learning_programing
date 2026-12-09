/*
描述
输入一个n行m列的整数矩阵，再输入q个询问
每个询问包含四个整数x1, y1, x2, y2，表示一个子矩阵的左上角坐标和右下角坐标。
对于每个询问输出子矩阵中所有数的和。

数据范围：
1≤n,m≤1000,1≤q≤200000,
1≤x1≤x2≤n,1≤y1≤y2≤m,
−1000≤矩阵内元素的值≤1000

输入
第一行包含三个整数n，m，q。
接下来n行，每行包含m个整数，表示整数矩阵。
接下来q行，每行包含四个整数x1, y1, x2, y2，表示一组询问。

输出
共q行，每行输出一个询问的结果。
*/
#include <iostream>
using namespace std;

const int N = 1000 + 10;
int psum[N][N];
int n, m;
int q;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n >> m >> q;
    int a;
    for (int r = 1; r <= n; r++) {
        for (int c = 1; c <= m; c++) {
            cin >> a;
            psum[r][c] =
                psum[r - 1][c] + psum[r][c - 1] - psum[r - 1][c - 1] + a;
        }
    }

    int x1, y1, x2, y2;
    while (q--) {
        cin >> x1 >> y1 >> x2 >> y2;
        cout << psum[x2][y2] - psum[x2][y1 - 1] - psum[x1 - 1][y2] +
                    psum[x1 - 1][y1 - 1]
             << '\n';
    }

    return 0;
}