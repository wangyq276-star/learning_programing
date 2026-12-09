/*
描述
给定一个浮点数n，求它的三次方根。
数据范围:−10000≤n≤10000
提示：请用浮点数的二分法解决此题。

输入
共一行，包含一个浮点数n。

输出
共一行，包含一个浮点数，表示问题的解。
注意，结果保留6位小数。
*/
#include <iomanip>
#include <iostream>
using namespace std;

double tri_x;

double findSolu(double l, double r, double real, double eps) {
    double mid = (l + r) / 2;
    if (r - l < eps) {
        return mid;
    }
    if (mid * mid * mid > real) {
        return findSolu(l, mid, real, eps);
    } else if (mid * mid * mid < real) {
        return findSolu(mid, r, real, eps);
    } else {
        return mid;
    }
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> tri_x;
    double root = 0;
    if (tri_x > 0) {
        root = findSolu(0.0, 22.0, tri_x, 1e-12);
    } else if (tri_x < 0) {
        root = findSolu(-22.0, 0.0, tri_x, 1e-12);
    } else {
        root = 0;
    }

    cout << fixed << setprecision(6) << root << endl;

    return 0;
}