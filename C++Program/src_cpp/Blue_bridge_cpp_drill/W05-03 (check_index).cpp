/*
描述
面对铺面而来的波克布林大军，林克需要快速制胜，所谓擒贼先擒王，林克需要锁定目标一击必杀。
假设怪物大军共有N只波克布林（1<=N<=100000）和数组nums存储每个怪的编号。
根据情报，需要击杀的目标编号是target。
请从nums中迅速找出target的数组下标，如果找不到请输出-1.

输入
第一行N表示数组大小。
第二行为nums的N个元素(不包含重复元素)
第三行T表示接下来又T个元素需要查找。
接下来T行，每行为查找的目标元素target值。

输出
输出为T个目标元素的下标，找不到输出-1
*/
#include <algorithm>
#include <iostream>
using namespace std;

const int N = 1e5 + 10;
int nums[N];
int rankToIdx[N];
int n, t;

int checkRank(int l, int r, int id) {
    int out = 0;
    if (l > r) {
        return -1;
    }

    int mid = l + ((r - l + 1) >> 1);
    if (nums[mid] == id) {
        return mid;
    } else if (nums[mid] > id) {
        out = checkRank(l, mid - 1, id);
    } else {
        out = checkRank(mid + 1, r, id);
    }

    return out;
}

int findIdx(int id) {
    int r = checkRank(0, n - 1, id);
    if (r == -1) {
        return -1;
    }
    return rankToIdx[r];
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> n;
    int cur = 0;
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        rankToIdx[i] = i;
    }

    sort(rankToIdx, rankToIdx + n,
         [&](int i, int j) { return nums[i] < nums[j]; });
    sort(nums, nums + n);

    cin >> t;
    int id;
    for (int i = 0; i < t; i++) {
        cin >> id;
        cout << findIdx(id) << '\n';
    }

    return 0;
}