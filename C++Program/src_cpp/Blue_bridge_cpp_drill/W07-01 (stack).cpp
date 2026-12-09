/*
描述
给定一个长度为N的整数数列，输出每个数左边第一个比它小的数，如果不存在则输出-1。
1≤N≤10^5
1≤数列中元素≤10^9

输入
第一行包含整数N，表示数列长度。
第二行包含N个整数，表示整数数列。

输出
共一行，包含N个整数，其中第i个数表示第i个数的左边第一个比它小的数，如果不存在则输出-1。
*/
#include <iostream>
#include <stack>
using namespace std;

const int N = 1e5 + 10;
int nums[N];
int leftMin[N];
int n;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    stack<int> st;
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
        while (!st.empty() && st.top() >= nums[i]) {
            st.pop();
        }
        leftMin[i] = st.empty() ? -1 : st.top();
        st.push(nums[i]);
    }

    for (int i = 0; i < n; i++) {
        cout << leftMin[i] << ' ';
    }

    return 0;
}