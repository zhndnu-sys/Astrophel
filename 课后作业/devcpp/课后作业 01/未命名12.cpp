#include<iostream>
#include<cstdlib>
#include<ctime>
using namespace std;
int main()
{
    int n;
    cout << "请输入学生数量" << endl;
    cin >> n;
    int* circle = new int[n];
    for (int i = 0; i < n; i++)
    {
        circle[i] = 100;//初始化学生积分
    }
    srand((unsigned int)time(NULL));
    int count = 0;//统计出局人数
    int current = 0;//标示指针位置
    int step = 0;//存储投掷色子次数
    while (count < n - 1)
    {
        int num = rand() % 6 + 1;//生成随机数
        step++;//投色子次数加一
        circle[current] -= 10 * (6 - num);//更新分数
        if (circle[current] <= 0)//打印出局人信息
        {
            cout << "在第" << step << "回合玩家" << current + 1 << "号玩家淘汰" << endl;
            cout << "此时投掷了" << step << "次骰子，此人积分为" << circle[current] << endl;
            count++;
        }
        int next = current;//跳过出局人，更新指针位置
        for (int i = 0; i < num; i++)
        {
            do 
            {
                next = (next + 1) % n;
            } while (circle[next] <= 0);//跳过出局人
        }
        current = next;
    }
    for (int i = 0; i < n; i++)//找出胜利者
    {
        if (circle[i] > 0)
        {
            cout << "最后的胜利者为" << i + 1 << endl;
            break;
        }
    }
    delete[]circle;
    return 0;
}
