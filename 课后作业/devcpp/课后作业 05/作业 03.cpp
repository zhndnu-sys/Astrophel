#include <iostream>
using namespace std; 
class CalculateFun {
public:
	//构造函数
	CalculateFun(): x(0), y(0) {
		cout << "----------------" << endl;
		cout << "构造函数: 对象已创建" << endl;
	}
	//析构函数
	~CalculateFun() {
		cout << "析构函数: 对象已销毁" << endl;
	}
	//外部接口函数用来调用内部函数
	void AllByOne() {
		SetData();
		InsideCalculation();
	};
	//静态成员函数说明对象调用次数
	static void ShowSequence(){
		snCount++;
		cout << "这是第" << snCount << "次调用对象" << endl;
	};
private:
	int x;
	int y;
	static int snCount;
	//输入数据函数
		void SetData() {
		cout << "请输入 x 和 y 的值：" << endl;
		cin >> x >> y;
	};
	//输出计算结果函数
	void InsideCalculation(){
		int result = (x + 2)*(y + 3);
		cout << "计算结果: (x+2)(y+3) = " << result << endl;
	};
};
int CalculateFun::snCount = 0;//静态成员类外初始化
void ObjectOperating(CalculateFun *pObject){
	pObject->AllByOne();//调用接口
	CalculateFun::ShowSequence();//调用静态成员函数
}
int main(){
	CalculateFun *pArr[3];//建立对象指针数组
	for (int i = 0;i < 3;i++){
		pArr[i] = new CalculateFun();//分别new三个对象
		ObjectOperating(pArr[i]);//调用
	}
	for(int i = 0;i < 3;i++){
		delete pArr[i];//依次释放内存
		pArr[i] = nullptr;//将指针变为空指针
	}
	
	return 0;
}
