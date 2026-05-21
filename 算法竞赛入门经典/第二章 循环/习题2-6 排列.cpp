#include <iostream>
#include <vector>

// 拆分一个三位数，并将数位记录到计数数组中
void update_count(int num, std::vector<int>& count) {
    count[num % 10]++;         // 个位
    count[(num / 10) % 10]++;  // 十位
    count[num / 100]++;        // 百位
}

// 检查是否恰好使用了 1 到 9 每个数字一次
bool check(int x, int y, int z) {
    std::vector<int> count(10, 0); // 0-9 的计数器，初始为 0
    
    update_count(x, count);
    update_count(y, count);
    update_count(z, count);
    
    // 0 不能出现
    if (count[0] != 0) return false;
    
    // 1 到 9 必须恰好出现 1 次
    for (int i = 1; i <= 9; ++i) {
        if (count[i] != 1) return false;
    }
    
    return true;
}

int main() {
    // 第一个数 x 的范围是 123 到 329
    for (int x = 123; x <= 329; ++x) {
        int y = 2 * x;
        int z = 3 * x;
        
        // 验证这三个数是否符合条件
        if (check(x, y, z)) {
            std::cout << x << " " << y << " " << z << "\n";
        }
    }
    
    return 0;
}
