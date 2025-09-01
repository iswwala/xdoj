#include <stdio.h>
#include <string.h>

int count = 0; // 记录结果为 0 的表达式数量

// 递归函数，用于构造表达式并计算结果
void dfs(int n, int pos, int current_sum, int prev_num, char operator) {
    if (pos > n) { // 当所有数字都处理完
        if (current_sum == 0) { // 如果表达式结果为 0
            count++;
        }
        return;
    }

    // 当前数字
    int num = pos;

    // 情况 1：插入 '+'
    dfs(n, pos + 1, current_sum + num, num, '+');

    // 情况 2：插入 '-'
    dfs(n, pos + 1, current_sum - num, -num, '-');

    // 情况 3：插入空格，将当前数字与前一个数字合并
    if (operator == '+') {
        dfs(n, pos + 1, current_sum - prev_num + (prev_num * 10 + num), prev_num * 10 + num, '+');
    } else if (operator == '-') {
        dfs(n, pos + 1, current_sum - prev_num + (prev_num * 10 - num), prev_num * 10 - num, '-');
    }
}

int main() {
    int n;
    scanf("%d", &n);

    // 从数字 1 开始递归构造表达式
    dfs(n, 2, 1, 1, '+');

    // 输出结果
    printf("%d\n", count);
    return 0;
}

