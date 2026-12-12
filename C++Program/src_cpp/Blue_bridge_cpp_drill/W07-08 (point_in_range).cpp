/*
描述
给定N个闭区间[ai,bi]
请你在数轴上选择尽量少的点，使得每个区间内至少包含一个选出的点。
输出选择的点的最小数量。
位于区间端点上的点也算作区间内。

输入
第一行包含整数N，表示区间数。
接下来N行，每行包含两个整数ai,bi，表示一个区间的两个端点。
数据范围
1≤N≤10^5,
−10^9≤ai≤bi≤10^9

输出
输出一个整数，表示所需的点的最小数量。
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

const int N = 1e5 + 10;
vector<pair<int, int>> Range;
int n;

int min_num() {
    sort(Range.begin(), Range.end(), [&](pair<int, int> a, pair<int, int> b) {
        return a.second < b.second;
    });
    int count = n;
    int right = Range[0].second;
    for (int i = 1; i < n; i++) {
        if (Range[i].first <= right) {
            count--;
        } else {
            right = Range[i].second;
        }
    }
    return count;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    int l, r;
    for (int i = 0; i < n; i++) {
        cin >> l >> r;
        Range.push_back({l, r});
    }

    cout << min_num() << endl;

    return 0;
}