/*
描述
输入一个n行m列的整数矩阵，再输入q个操作，每个操作包含五个整数x1, y1, x2, y2, c，
其中(x1, y1)和(x2, y2)表示一个子矩阵的左上角坐标和右下角坐标。
每个操作都要将选中的子矩阵中的每个元素的值加上c。
请你将进行完所有操作后的矩阵输出。
数据范围：
1≤n,m≤1000 ,1≤q≤100000,
1≤x1≤x2≤n,1≤y1≤y2≤m,
−1000≤c≤1000,−1000≤矩阵内元素的值≤1000

输入
第一行包含整数n,m,q。
接下来n行，每行包含m个整数，表示整数矩阵。
接下来q行，每行包含5个整数x1, y1, x2, y2, c，表示一个操作。

输出
共 n 行，每行 m 个整数，表示所有操作进行完毕后的最终矩阵。
*/
#include <iostream>
using namespace std;

const int N = 1010;
long long diff[N][N];
long long a[N][N];
int n, m;

void addArea(int x1, int y1, int x2, int y2, int c) {
    diff[x1][y1] += c;
    diff[x1][y2 + 1] -= c;
    diff[x2 + 1][y1] -= c;
    diff[x2 + 1][y2 + 1] += c;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int q;
    cin >> n >> m >> q;
    for (int x = 1; x <= n; x++) {
        for (int y = 1; y <= m; y++) {
            cin >> a[x][y];
            diff[x][y] = a[x][y] - a[x][y - 1] - a[x - 1][y] + a[x - 1][y - 1];
        }
    }
    int x1, y1, x2, y2, c;
    while (q--) {
        cin >> x1 >> y1 >> x2 >> y2 >> c;
        addArea(x1, y1, x2, y2, c);
    }

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= m; j++) {
            diff[i][j] = diff[i][j] + diff[i - 1][j] + diff[i][j - 1] -
                         diff[i - 1][j - 1];
            if (j > 1)
                cout << ' ';
            cout << diff[i][j];
        }
        cout << endl;
    }

    return 0;
}