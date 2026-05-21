#include<iostream>
using namespace std;

int main()

{

//输入小孩总数与报数

	int m, n;

	cout << "请输入小孩总数与报数n" << endl;

	cin >> m >> n;

//1表述小孩未出局0表示小孩出局 初始化数组

	int *circle = new int[m];

	for (int i = 0; i < m; i++)

	{

		circle[i] = 1;

	}

	int count = 0;//统计淘汰人数

	int current = 0;//表明指针位置

	int step = 0;//当前报数

	while (count < m - 1)//直至最后一人循环结束

	{

		if (circle[current] == 1)//对还在圈里的人计数

		{

			step++;

			if (step == n)

			{

				circle[current] = 0;//淘汰此人

				count++;

				step = 0;//重置报数

			}

		}

		current = (current + 1) % m;

	}

	for (int i = 0; i < m; i++)//找出最后的存活者

	{

		if (circle[i] == 1)

		{

			cout << "胜利者为" << i + 2;

			break;

		}

	}

	delete[] circle;

	return 0;

}
