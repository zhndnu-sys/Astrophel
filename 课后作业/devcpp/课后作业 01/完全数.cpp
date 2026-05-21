#include <iostream>
using namespace std;

int main() {
    cout << "2~10000之间的完全数有：" << endl;//说明
    for (int i = 2; i <= 10000; i++) {
        int sum = 0; //sum表示因子和
        for (int j = 1; j <= i / 2; j++) //找因子，因子最大不超过本身1/2
		{
            if (i % j == 0) //识别因子
			{
                sum += j; 
            }
        }
        if (sum == i) 
		{
            cout << i << " ";//输出完全数，并互相隔开
        }
    }
    return 0;
}
