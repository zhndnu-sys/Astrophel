#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
int main() {
	int n;
	srand(time(NULL));//种随机种子，防止出现伪随机
	cout << "输入学生总人数：" ;
	cin >> n;
	int *circleScore = new int [n];//为学生积分数组开辟空间
	for (int i = 0; i < n; i++) {
		circleScore[i] = 100;//初始化学生积分为100
	}
	int current = n; 
	int outCount = 0;
	int index = 0;//当前下标
	int step = 0;//骰子报数器
	while (current > 1) {
		//投骰子
		int dice = (rand() % 6) + 1;
		int descendent = 10 * (6 - dice);//减分机制
		circleScore[index] = circleScore[index] - descendent;
		if (circleScore[index] <= 0) //识别被淘汰人
		{
			cout << "第" << step << "回合玩家" << index + 1 << "号玩家淘汰" << endl;
			cout << "此时投掷了" << step << "次骰子,这个人的积分为"<< circleScore[index] << endl;
			index++;
			outCount++;		
		}
		step++;//骰子数加一
		int next = index;//更新指针位置
		for (int i = 0; i < n; i++) {
			do {
				next = (next + 1) % n;
			} while (circleScore[next] <= 0);//跳过被淘汰人
		}
		index = next;

	}
	for (int i = 0; i < n; i++) //识别胜利者
	{
		if (circleScore[i] < 0) 
		{
			cout << "胜利者为" << i + 1 << endl;
			break;
		}
	}
	delete[] circleScore;//释放cicleScore[],防止内存泄露
	
	return 0;
}
