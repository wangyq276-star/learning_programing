#include <stdio.h>
#define N 1100

int fstIdx, num_tickets, total;
int tickets[N];
char before[N][10];
char after[N][10];

int take_out_id[N];
int len;

char answer[N];

void takeOut() {
    // 初始化起始票号
    int take_out = fstIdx + 4;
    for (int i = 0; i < num_tickets; i++, take_out += 6) {
        for (int k = 0; k < total; k++) {
            if (tickets[k] == take_out) {
                take_out_id[len++] = k;
            }
        }
    }
    return;
}

char findPos(const char *B, const char *A) {
    // 先找到接缝的位置
    int startA = 0, startB = 0;
    for (int i = 0; i < 6; i++) {
        if (A[i] == '|') {
            startA = i;
        }
        if (B[i] == '|') {
            startB = i;
        }
    }
    // 开始比较不同，并存储相应的二进制数字
    int diff_num = 0;
    for (int i = 1; i < 6; i++) {
        if (A[(startA + i) % 6] != B[(startB + i) % 6]) {
            diff_num += 1 << (i - 1);
        }
    }
    return (char)(diff_num + 'A' - 1);
}

int main() {
    // 读取数据
    scanf("%d %d %d", &fstIdx, &num_tickets, &total);
    for (int i = 0; i < total; i++) {
        scanf("%d %6s %6s", &tickets[i], before[i], after[i]);
    }
    // 先找到需要取出的票
    takeOut();
    // 比较不同，找出每张票的压钳位置对应的字母
    for (int i = 0; i < len; i++) {
        answer[i] = findPos(before[take_out_id[i]], after[take_out_id[i]]);
    }
    answer[len] = '\0';
    // 打印结果
    printf("%s", answer);
}