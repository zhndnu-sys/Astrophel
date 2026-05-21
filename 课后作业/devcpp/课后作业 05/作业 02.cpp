#include <iostream>
using namespace std;
class Array{
private: 
	int px[4][4];//存储4*4矩阵的值
	int n;//矩阵的行
public:
	int x;//存储查找到的最小值
	int im,jm;//存储查找到的行和列
	Array():n(4),x(0),im(0),jm(0){}
	void input(int a[][4]);
	void find();
	void print();
};
//将外部数组的值赋给矩阵
void Array::input(int a[][4]){
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			px[i][j] = a[i][j];
		}
	}
}
//查找矩阵中的最小值
void Array::find(){
	x = px[0][0];
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			if(px[i][j] < x){
				x = px[i][j];
				im = i + 1;
				jm = j + 1;
			}
		}
	}
	
}
//打印矩阵存储的值
void Array::print(){
	cout << "矩阵存储的内容为：" << endl;
	for(int i = 0;i < n;i++){
		for(int j = 0;j < n;j++){
			cout << px[i][j] << "\t";
		}
		cout << endl;
	}
}
int main(){
	int test[4][4] = {
		{11,12,12,53},
		{51,7,82,23},
		{9,12,11,28},
		{13,18,0,29},
	};
	Array myArray;
	myArray.input(test);//调用input，将test数组的值赋给myArray对象矩阵
	myArray.print();//调用print
	myArray.find();//调用find
	
	//输出查找最小值以及其所在位置
	cout << "查找到的最小值 x =" << myArray.x << endl;
	cout << "所在位置：" << endl << "行：im =" << myArray.im << endl << "列：jm =" << myArray.jm << endl;
	
	return 0;
}
