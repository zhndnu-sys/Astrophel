#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "请输入小孩总数 m 与报数 n: " << endl;
    cin >> m >> n;

    // 1. 初始化数组
    // 笔记中使用了 circle[m]，这是 C99 支持的变长数组（VLA）  
    // 为了稳妥，我们可以定义一个较大的常数，或者直接按照笔记写
    int circle[1000]; 
    for (int i = 0; i < m; i++) {
        circle[i] = 1; // 1 表示在圈子里
    }
    int outCount = 0; // 统计已出局人数
    int current = 0;  // 当前下标
    int step = 0;     // 报数器
    while (outCount < m - 1) {
        // 如果当前位置有人（值为1）
        if (circle[current] == 1) {
            step++; // 报数
            
            // 如果报到了 n
            if (step == n) {
                circle[current] = 0; // 标记为 0，表示出局
                outCount++;          // 出局人数加 1
                step = 0;            // 报数清零
            }
        }

        // 无论当前位置有没有人，下标都要往后移动
        // 使用取模运算实现环形闭合
        current = (current + 1) % m;
    }

    // 3. 寻找最后剩下的那个人
    for (int i = 0; i < m; i++) {
        if (circle[i] == 1) {
            cout << "最后的胜利者是: " << i + 1 << endl;
            break;
        }
    }

    return 0;
}
