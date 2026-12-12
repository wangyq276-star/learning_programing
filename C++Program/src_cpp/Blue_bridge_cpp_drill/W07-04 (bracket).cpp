/*
描述
Candela 是一名漫画家，她有一个奇特的爱好，就是在纸上画括号。
这一天，刚刚起床的 Candela 画了一排括号序列，其中包含小括号 ( )、中括号 [ ]
和大括号 { }，总长度为 N。这排随意绘制的括号序列显得杂乱无章，于是 Candela
想知道怎样的子段是美观的括号序列。定义美观的括号序列：
1. 空的括号序列是美观的；
2. 若括号序列 A 是美观的，则 (A)、[A]、{A} 也是美观的；
3. 若括号序列 A、B 都是美观的，则 AB 也是美观的；
例如 [(){}]() 是美观的括号序列，而 )({)[}]( 则不是。
现在 Candela 想在她画的括号序列中找出一个连续子段
满足：该子段是美观的，并且长度尽量大。你能帮帮她吗？
来源：《算法竞赛进阶指南》（李煜东著）

输入
一行，一个长度不超过 10^5 的括号序列。

输出
一个整数，表示最长的美观括号子段的长度。
*/
// 一般求最长特定自学列都用栈或者队列完成
// 也可以用动态规划
#include <cstring>
#include <iostream>
#include <stack>
using namespace std;

string brackets;

int beauty() {
    stack<int> st;
    st.push(-1);
    int len = brackets.size();
    int max_beauty = 0;

    for (int i = 0; i < len; i++) {
        if (brackets[i] == '(' || brackets[i] == '[' || brackets[i] == '{') {
            st.push(i);
            continue;
        }
        if (st.top() != -1 &&
            ((brackets[st.top()] == '(' && brackets[i] == ')') ||
             (brackets[st.top()] == '[' && brackets[i] == ']') ||
             (brackets[st.top()] == '{' && brackets[i] == '}'))) {
            st.pop();
            max_beauty = max(max_beauty, i - st.top());
            continue;
        }
        st.push(i);
    }
    return max_beauty;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    cin >> brackets;
    cout << beauty() << endl;

    return 0;
}