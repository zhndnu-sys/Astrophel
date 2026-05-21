#include <iostream>
#include <string>
#include <vector>
#include <cstdio>

using namespace std;

const int maxn = 30;
int n;
vector<int> pile[maxn]; // 每个 pile[i] 是一个 vector，用来模拟木块堆

// 1. 查找木块 a 所在的堆编号 p 以及高度 h
void find_block(int a, int& p, int& h) {
    for (p = 0; p < n; p++) {
        for (h = 0; h < pile[p].size(); h++) {
            if (pile[p][h] == a) return; // 找到后直接返回
        }
    }
}

// 2. 把第 p 堆高度为 h 的木块上方的所有木块移回原位
void clear_above(int p, int h) {
    // 从 h+1（即 a 正上方的那一个）开始，一直清理到最顶层
    for (int i = h + 1; i < pile[p].size(); i++) {
        int b = pile[p][i];
        pile[b].push_back(b); // 归位：木块 b 放回位置 b 的底部
    }
    pile[p].resize(h + 1); // 截断 vector，只保留 0 到 h 层
}

// 3. 把第 p 堆高度为 h 及其上方的木块整体移动到 p2 堆的顶部
void pile_onto(int p, int h, int p2) {
    // 挨个将木块推入新堆 p2 的顶部
    for (int i = h; i < pile[p].size(); i++) {
        pile[p2].push_back(pile[p][i]);
    }
    pile[p].resize(h); // 原堆截断，丢弃已被移走的部分
}

// 4. 打印当前所有位置的木块状态
void print() {
    for (int i = 0; i < n; i++) {
        printf("%d:", i);
        for (int j = 0; j < pile[i].size(); j++) {
            printf(" %d", pile[i][j]);
        }
        printf("\n");
    }
}

int main() {
    // 优化输入输出流性能
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int a, b;
    string s1, s2;

    if (!(cin >> n)) return 0;

    // 初始化：开始时每个位置 i 的木块堆里只有木块 i 自己
    for (int i = 0; i < n; i++) {
        pile[i].push_back(i);
    }

    // 循环读取指令，直到读到 quit 结束
    while (cin >> s1 >> a >> s2 >> b) {
        int pa, pb, ha, hb;
        
        // 分别找到 a 和 b 当前的堆位置(p)与高度(h)
        find_block(a, pa, ha);
        find_block(b, pb, hb);

        // 如果 a 和 b 在同一堆，属于非法指令，应当忽略
        if (pa == pb) continue;

        // 根据指令组合进行预处理：
        // 只要第二个动词是 "onto"，就需要清空 b 上方的木块
        if (s2 == "onto") clear_above(pb, hb);
        
        // 只要第一个动词是 "move"，就需要清空 a 上方的木块
        if (s1 == "move") clear_above(pa, ha);

        // 预处理干净后，无论 move 还是 pile，统一当做整体搬运
        pile_onto(pa, ha, pb);
    }

    // 所有指令结束后输出结果
    print();

    return 0;
}
