#include <iostream>
using namespace std;

int main() {
    int m, n;
    cout << "请输入小孩人数 m 和报数间隔 n: ";
    cin >> m >> n;

    // 动态分配一个整型数组，直接存储小孩的编号
    int* children = new int[m]; 
    for (int i = 0; i < m; i++) {
        children[i] = i + 1;
    }

    int currentSize = m; // 记录当前还在圈内的小孩数量
    int index = 0;       // 当前报数的起始下标

    // 只要圈里还有超过1个人，就继续循环
    while (currentSize > 1) {
        // 【重要步骤 1】：计算出列人的下标
        // 从当前 index 开始向后数 n 个人（包含自己，所以是 n-1 步）
        // 使用 % currentSize 确保下标在当前剩余人数范围内循环
        int leaveIndex = (index + n - 1) % currentSize;

        // 【重要步骤 2】：数组平移，覆盖掉出列的人
        // 从出列位置开始，把后面的每个元素都往前挪一位
        for (int i = leaveIndex; i < currentSize - 1; i++) {
            children[i] = children[i + 1];
        }

        // 总人数减少 1，此时数组的有效长度缩短了
        currentSize--;

        // 【重要步骤 3】：更新下一次报数的起点
        // 因为后面的元素往前移了，原来在 leaveIndex + 1 位置的人
        // 现在正好挪到了 leaveIndex 位置。
        // 为了防止 leaveIndex 刚好是队尾导致越界，取个模。
        index = leaveIndex % currentSize; 
    }

    // 循环结束后，数组有效长度变为 1，第 0 个位置就是胜利者
    cout << "最后的胜利者是编号为 " << children[0] << " 的小孩。" << endl;

    delete[] children; // 释放内存
    return 0;
}
