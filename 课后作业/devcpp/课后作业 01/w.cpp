#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "请输入小孩人数和报数: " << endl;
    cin >> m >> n;
    int *circle = new int [m]; //为circle[]动态分配内存
    for (int i = 0; i < m; i++) {
        circle[i] = i + 1;
    }
    int c_n = m;    // 当前剩余人数
    int t_c = 0;    // 当前报数起点下标
    while (c_n > 1) {
        // 计算出局人的下标 (l_c)
        int l_c = (t_c + n - 1) % c_n;
        //  从出局位置 l_c 开始，将后面的元素前移
        for (int i = l_c; i < c_n - 1; i++) {
            circle[i] = circle[i + 1];
        }
        //  人数减 1
        c_n--;
        //  更新下一轮报数起点
        // 因为后面的人补上来了，所以下一轮起点就是刚才出局的那个下标
        t_c = l_c % c_n; 
    }
    cout << "最后的胜利者是编号为 " << circle[0] << " 的小孩" << endl;//识别胜利者
	delete[] circle;//防止内存泄漏，释放circle[]
    return 0;
}
