/*
描述
给定n个正整数ai，将每个数分解质因数，并按照质因数从小到大的顺序输出每个质因数的底数和指数。

输入
第一行包含整数n。
接下来n行，每行包含一个正整数aiai。

输出
对于每个正整数ai,按照从小到大的顺序输出其分解质因数后
每个质因数的底数和指数，每个底数和指数占一行。
每个正整数的质因数全部输出完毕后，输出一个空行。
*/
#include <iostream>
using namespace std;

void factor(int a) {
    int copy_a = a;
    int count = 0;
    for (int i = 2; i * i <= a; i++) {
        count = 0;
        while (copy_a % i == 0) {
            count++;
            copy_a /= i;
        }
        if (!count) {
            continue;
        }
        cout << i << ' ' << count << '\n';
    }
    if (copy_a > 1) {
        cout << copy_a << ' ' << 1 << '\n';
    }
    cout << endl;
}
int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    int n;
    cin >> n;
    while (n--) {
        int a;
        cin >> a;
        factor(a);
    }

    return 0;
}