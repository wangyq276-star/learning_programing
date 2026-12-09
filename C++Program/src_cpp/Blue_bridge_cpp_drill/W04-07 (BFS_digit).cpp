/*
描述
在一个3×3的网格中，1~8这8个数字和一个“x”恰好不重不漏地分布在这3×3的网格中。
例如：
1 2 3
x 4 6
7 5 8
在游戏过程中，可以把“x”与其上、下、左、右四个方向之一的数字交换（如果存在）。
我们的目的是通过交换，使得网格变为如下排列（称为正确排列）：
1 2 3
4 5 6
7 8 x
例如，示例中图形就可以通过让“x”先后与右、下、右三个方向的数字交换成功得到正确排列。
交换过程如下：
1 2 3   1 2 3   1 2 3   1 2 3
x 4 6   4 x 6   4 5 6   4 5 6
7 5 8   7 5 8   7 x 8   7 8 x
现在，给你一个初始网格，请你求出得到正确排列至少需要进行多少次交换。

输入
输入占一行，将3×3的初始网格描绘出来。
例如，如果初始网格如下所示：
1 2 3
x 4 6
7 5 8
则输入为：1 2 3 x 4 6 7 5 8

输出
输出占一行，包含一个整数，表示最少交换次数。
如果不存在解决方案，则输出”-1”。
*/
#include <cstring>
#include <iostream>
#include <queue>
using namespace std;

int table[3][3];
int bfsFind[3][3];
int x, y;

bool check() {}

int bfs() {
    queue<pair<int, int>> q;
    bfsFind[x][y] = 0;
    q.push({x, y});
    while (!q.empty()) {
        x = q.front().first;
        y = q.front().second;
        q.pop();
        if (check()) {
            return true;
        }
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            char c;
            cin >> c;
            if (c == 'x') {
                table[i][j] = -1;
                x = i;
                y = j;
            } else {
                table[i][j] = (int)c;
            }
        }
    }

    memset(bfsFind, -1, sizeof(bfsFind));
    cout << bfs() << endl;

    return 0;
}