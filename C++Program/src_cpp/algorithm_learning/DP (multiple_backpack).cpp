/*
洛谷（https://www.luogu.com.cn/problem/P1776）

题目描述
小 FF 找到了王室的宝物室，里面堆满了无数价值连城的宝物
但是这里的宝物实在是太多了，小 FF 的采集车似乎装不下那么多宝物。
看来小 FF 只能含泪舍弃其中的一部分宝物了
小 FF 对洞穴里的宝物进行了整理，他发现每样宝物都有一件或者多件。
他粗略估算了下每样宝物的价值，之后开始了宝物筛选工作：
小 FF 有一个最大载重为 W 的采集车，洞穴里总共有 n 种宝物，
每种宝物的价值为 v[i]，重量为 w[i]，每种宝物有 m[i] 件。
小 FF希望在采集车不超载的前提下，选择一些宝物装进采集车，使得它们的价值和最大。

输入格式
第一行为一个整数 N 和 w，分别表示宝物种数和采集车的最大载重。
接下来 n 行每行三个整数，
第 i 行第一个数表示第 i 类宝物价值，
第二个整数表示一件该类物品的重量，
第三个整数为该类物品数量。

输出格式
输出仅一个整数 ans，表示在采集车不超载的情况下收集的宝物的最大价值。
*/
#include <iostream>

using namespace std;

const int MAX = 1e5 + 10;
int N, W;
int pos = 0;
int v[MAX], w[MAX];
int f[MAX];

int main() {
    cin >> N >> W;
    for (int i = 1; i <= N; i++) {
        int value, weight, number;
        cin >> value >> weight >> number;
        int t = 1;
        /*
            多重背包的二进制优化：
            将 number 拆分为 1 + 2 + 4 + 8 + 16 + ... + rest
            再使用 0 1 背包的方法
            原理：
            采用而二进制拆解可以涉及到所有的遍历情况

            但是其缺点在于不能求方案数
            （方案数问题：f[i][j] 表示在前 i 个物品中选取，体积不超过 j
           的情况下，所有的方案数）
        */
        while (number >= t) {
            pos++;
            w[pos] = t * weight;
            v[pos] = t * value;
            number -= t;
            t <<= 1;
        }
        if (number) {
            pos++;
            w[pos] = number * weight;
            v[pos] = number * value;
        }
    }

    for (int i = 1; i <= pos; i++) {
        for (int j = W; j >= w[i]; j--) {
            f[j] = max(f[j], f[j - w[i]] + v[i]);
        }
    }

    /* 这样循环可以解决，但是会超时，需要使用二进制优化 */
    // for (int i = 1; i <= N; i++) {
    //     for (int j = W; j >= 0; j--) {
    //         for (int k = 0; k <= m[i] && k * w[i] <= j; k++) {
    //             f[j] = max(f[j], f[j - k * w[i]] + k * v[i]);
    //         }
    //     }
    // }

    cout << f[W] << endl;
}

// 使用单调队列优化的多重背包
void main_() {
    int f[MAX], g[MAX];
    // 使用 deque 也可以，这里用数组存储下标
    int q_idx[MAX];
    int N, W;
    cin >> N >> W;

    for (int i = 1; i <= N; i++) {
        int v, w, m;
        cin >> v >> w >> m;

        // 复制上一层的状态
        memcpy(g, f, sizeof(int) * (W + 1));

        // 按余数分类枚举
        for (int r = 0; r < w && r <= W; r++) {
            int head = 0, tail = 0; // 队列为空
            int max_q = (W - r) / w;

            for (int q = 0; q <= max_q; q++) {
                int j = r + q * w;

                // 1. 队头过期：p < q - m
                while (head < tail && q_idx[head] < q - m) {
                    head++;
                }

                // 2. 用队头更新当前 f[j]
                if (head < tail) {
                    int p = q_idx[head];
                    f[j] = max(g[j], g[r + p * w] + (q - p) * v);
                    // 等价于: f[j] = g[r + p*w] - p*v + q*v
                } else {
                    f[j] = g[j]; // 队列空，只能不选
                }

                // 3. 把当前 q 作为 p 加入队尾，维护单调递减
                // 比较值: g[r + q*w] - q * v
                int cur_val = g[j] - q * v;
                while (head < tail) {
                    int back_p = q_idx[tail - 1];
                    int back_val = g[r + back_p * w] - back_p * v;
                    if (back_val <= cur_val) {
                        tail--;
                    } else {
                        break;
                    }
                }
                q_idx[tail++] = q;
            }
        }
    }

    cout << f[W] << endl;
    return;
}