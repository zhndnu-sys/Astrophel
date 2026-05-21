#include <stdio.h>

// 将一个三位数的百位、十位、个位拆解，并在对应的计数数组中累加
void update_count(int num, int count[]) {
    count[num % 10]++;         // 个位
    count[(num / 10) % 10]++;  // 十位
    count[num / 100]++;        // 百位
}

// 检查这一组 abc, def, ghi 是否完美符合“1~9各自恰好出现一次”的条件
int check(int x, int y, int z) {
    int count[10] = {0}; // 动态清零的计数数组，索引 0 到 9
    
    // 分别拆解三个数
    update_count(x, count);
    update_count(y, count);
    update_count(z, count);
    
    // 陷阱检查：数字中绝对不能包含 0
    if (count[0] != 0) {
        return 0; // 返回 0 表示不合法
    }
    
    // 检查 1 到 9 是否每个数字都刚好出现了 1 次
    for (int i = 1; i <= 9; ++i) {
        if (count[i] != 1) {
            return 0; 
        }
    }
    
    return 1; // 返回 1 表示完全符合要求
}

int main() {
    // 根据 1:2:3 的比例，第一个三位数最小是 123，最大不能超过 329（因为 329 * 3 = 987）
    for (int x = 123; x <= 329; ++x) {
        int y = 2 * x;
        int z = 3 * x;
        
        // 如果满足 1~9 恰好各出现一次
        if (check(x, y, z)) {
            // 按照题目要求的 "abc def ghi" 格式输出，每行一个解
            printf("%d %d %d\n", x, y, z);
        }
    }
    
    return 0;
}
