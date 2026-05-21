#include <iostream>
#include <iomanip> // 用于控制输出小数位数

int main() {
    // 提升输入输出效率
    std::ios::sync_with_stdio(false);
    std::cin.tie(nullptr);

    long long n, m;
    int kase = 0; // 记录组数

    // 循环读取多组数据，直到 n 和 m 同时为 0 时退出
    while (std::cin >> n >> m && (n != 0 || m != 0)) {
        kase++;
        double sum = 0.0;

        // 陷阱防御：将循环变量 i 设为 long long，防止 i * i 溢出
        // 或者直接设为 double i
        for (long long i = n; i <= m; ++i) {
            sum += 1.0 / (i * i); 
        }

        // 按照指定格式输出，保留 5 位小数
        std::cout << "Case " << kase << ": " 
                  << std::fixed << std::setprecision(5) << sum << "\n";
    }

    return 0;
}
