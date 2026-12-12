/*
描述
熟悉了递归和深度优先搜索，小华知道现在是让小鲁综合运用所学知识的时候了
他让小鲁调整一道经典题：算24.
给出4个小于10的正整数，你可以使用加减乘除4种运算以及括号把这4个数连接起来得到一个表达式。
现在的问题是，是否存在一种方式使得得到的表达式的结果等于24。
这里加减乘除以及括号的运算结果和运算的优先级跟我们平常的定义一致（这里的除法定义是实数除法）。
比如，对于5，5，5，1，我们知道5 * (5 – 1 / 5) = 24，因此可以得到24。
又比如，对于1，1，4，2，我们怎么都不能得到24。
注意：输入数字的次序可以改变。

输入
输入数据包括多行，每行给出一组测试数据，包括4个小于10个正整数。
最后一组测试数据中包括4个0，表示输入的结束，这组数据不用处理。

输出
对于每一组测试数据，输出一行，如果可以得到24，输出“YES”；否则，输出“NO”。
*/
#include <cmath>
#include <iostream>
#include <vector>
using namespace std;

bool DFS(vector<double> nums) {
    if (nums.size() == 1) {
        return (abs(nums[0] - 24.0) < 1e-4);
    }
    for (int i = 0; i < nums.size() - 1; i++) {
        for (int j = i + 1; j < nums.size(); j++) {
            vector<double> nums_less;
            for (int addTo = 0; addTo < nums.size(); addTo++) {
                if (addTo != i && addTo != j) {
                    nums_less.push_back(nums[addTo]);
                }
            }
            // 使用深度优先搜索六种情况
            nums_less.push_back(nums[i] + nums[j]);
            if (DFS(nums_less))
                return true;
            nums_less.pop_back();

            nums_less.push_back(nums[i] - nums[j]);
            if (DFS(nums_less))
                return true;
            nums_less.pop_back();

            nums_less.push_back(nums[j] - nums[i]);
            if (DFS(nums_less))
                return true;
            nums_less.pop_back();

            nums_less.push_back(nums[i] * nums[j]);
            if (DFS(nums_less))
                return true;
            nums_less.pop_back();

            if (fabs(nums[j]) > 1e-12) {
                nums_less.push_back(nums[i] / nums[j]);
                if (DFS(nums_less))
                    return true;
                nums_less.pop_back();
            }

            if (fabs(nums[i]) > 1e-12) {
                nums_less.push_back(nums[j] / nums[i]);
                if (DFS(nums_less))
                    return true;
                nums_less.pop_back();
            }
        }
    }
    return false;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(0);

    while (true) {
        vector<double> nums;
        for (int i = 0; i < 4; i++) {
            double a;
            cin >> a;
            nums.push_back(a);
        }
        if (nums[0] == 0 && nums[1] == 0 && nums[2] == 0 && nums[3] == 0) {
            break;
        }
        if (DFS(nums)) {
            cout << "YES" << endl;
        } else {
            cout << "NO" << endl;
        }
    }

    return 0;
}