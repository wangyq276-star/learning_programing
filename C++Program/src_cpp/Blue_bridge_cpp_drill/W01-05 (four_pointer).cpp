/*
描述
当小鲁AC了第二问，小华接着提出第三问：
给定一个目标值 target，请在整数数组 A中，找出四个元素(a,b,c,d)
使a+b+c+d==target。
请找到所有满足条件的四元组，并且请按从小到大的顺序输出所有合法的四元组。
注意：四元组中不允许包含重复数字，且输出的四元组中要求 a<b<c<d
例如:给定target = 17，n=7, 数组a= [0, 2, 5, 10, 15,18,25]
结果返回两个四元组：(0,2,5,10)

输入
输入数据为2行，第一行有两个整数
target和n，其中target代表要搜索的目标和，n表示数组A的元素个数
第二行表示数组A的n个数，每个元素用空格隔开。

输出
输出所有满足和为target的四元组(a,b,c,d) 使(a<b<c<d)并且不允许有重复数字。
把四元组按照a的大小升序输出，a相同的按照b的大小升序输出,a,b相同的按照c的大小升序输出。
*/
#include <algorithm>
#include <iostream>
#include <vector>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long target;
    int n;
    cin >> target >> n;

    vector<long long> a(n);
    for (long long &x : a) {
        cin >> x;
    }

    sort(a.begin(), a.end());

    a.erase(unique(a.begin(), a.end()), a.end());
    n = a.size();

    for (int i = 0; i < n - 3; ++i) {
        // 剪枝：当前能取到的最小四数之和都大于 target
        if (a[i] + a[i + 1] + a[i + 2] + a[i + 3] > target)
            break;

        // 剪枝：当前能取到的最大四数之和都小于 target
        if (a[i] + a[n - 1] + a[n - 2] + a[n - 3] < target)
            continue;

        for (int j = i + 1; j < n - 2; ++j) {
            if (a[i] + a[j] + a[j + 1] + a[j + 2] > target)
                break;
            if (a[i] + a[j] + a[n - 1] + a[n - 2] < target)
                continue;

            int l = j + 1;
            int r = n - 1;

            while (l < r) {
                long long sum = a[i] + a[j] + a[l] + a[r];

                if (sum == target) {
                    cout << a[i] << " " << a[j] << " " << a[l] << " " << a[r]
                         << "\n";
                    ++l;
                    --r;
                } else if (sum < target) {
                    ++l;
                } else {
                    --r;
                }
            }
        }
    }

    return 0;
}