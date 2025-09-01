#include <stdio.h>

// 计算某年某月某日是该年的第几天
int num(int y, int m, int d) {
    int a[12] = {31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int a2[12] = {31, 29, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};
    int sum = 0;
    if ((y % 100 != 0 && y % 4 == 0) || (y % 400 == 0)) { // 闰年
        for (int i = 0; i < m - 1; i++) {
            sum += a2[i];
        }
    } else { // 平年
        for (int i = 0; i < m - 1; i++) {
            sum += a[i];
        }
    }
    sum += d;
    return sum;
}

// 计算两个日期之间的天数差
int gap(int y, int m, int d) {
    int delta = 0;
    for (int i = 1970; i < y; i++) { // 累加从 1970 年到 y-1 年的天数
        if ((i % 100 != 0 && i % 4 == 0) || (i % 400 == 0)) {
            delta += 366;
        } else {
            delta += 365;
        }
    }
    delta += num(y, m, d) - 1; // 加上当年的天数（减去 1 是因为从 1 月 1 日开始）
    return delta;
}

int main() {
    int y, m, d;
    scanf("%d%d%d", &y, &m, &d);
    char *p[7] = {"Sunday", "Monday", "Tuesday", "Wednesday", "Thursday", "Friday", "Saturday"};
    printf("%s", p[(gap(y, m, d)+4) % 7]);
    return 0;
}




