#include <iostream>
#include <cmath>
using namespace std;
class Fraction
{
private:
	int above;         //分子
	int below;         //分母
	void reduction();            //约分
public:
	Fraction(int = 0, int = 1);  //构造函数
	Fraction(const Fraction &f);       //拷贝构造函数
	Fraction add(const Fraction &f);      //两分数相加
	Fraction sub(const Fraction &f);      //本分数减去实参分数
	Fraction mul(const Fraction &f);      //两分数相乘
	Fraction div(const Fraction &f);      //本分数除以实参分数
	Fraction reciprocal();       //求倒数
	bool equal(const Fraction &f);        //等于运算
	bool greaterThan(const Fraction &f);  //大于运算
	bool lessThan(const Fraction &f);     //小于运算
	void display();              //显示分数
	void input();                //输入分数
};
//求最大公约数
int gcd(int a, int b) {
	a = abs(a);//取绝对值
	b = abs(b);
	while (b != 0) {
		int temp = a % b;
		a = b;
		b = temp;
	}
	return a;
}
void Fraction::reduction() {
	if (below == 0) {
		cout << "error:分母不能为零" << endl;
	}
	if (below < 0) {
		above = -above;
		below = -below;
	}
	if (above == 0) {
		below = 1;
	} else {
		int common = gcd(above, below);
		above /= common;
		below /= common;
	}
}
//构造函数
Fraction::Fraction(int a, int b) {
	above = a;
	below = b;
	reduction();
}
//拷贝构造
Fraction::Fraction(const Fraction &f) {
	above = f.above;
	below = f.below;
}
//加
Fraction Fraction::add(const Fraction &f) {
	return Fraction(above * f.below + below * f.above, below * f.below);
}
//减
Fraction Fraction::sub(const Fraction &f) {
	return Fraction(above * f.below - below * f.above, below * f.below);
}
//乘
Fraction Fraction::mul(const Fraction &f) {
	return Fraction(above * f.above, below * f.below);
}
//除
Fraction Fraction::div(const Fraction &f) {
	if (f.above == 0) {
		cout << "error：除数不能为零" << endl;
		return Fraction(0, 1);
	}
	return Fraction(above * f.below, below * f.above);
}
Fraction Fraction::reciprocal() {
	if (above == 0) {
		cout << "error：零无倒数" << endl;
		return Fraction(0, 1);
	}
	return Fraction(below, above);
}
//判断大小
bool Fraction::equal(const Fraction &f) {
	return (above * f.below == f.above * below);
}
bool Fraction::greaterThan(const Fraction &f) {
	return (above * f.below > f.above * below);
}
bool Fraction::lessThan(const Fraction &f) {
	return (above * f.below < f.above * below);
}
void Fraction::display() {
	if (below == 1 || above == 0) {
		cout << above << endl;
	} else {
		cout << above << "/" << below << endl;
	}
}
//输入分数
void Fraction::input() {
	char c;
	cin >> above >> c >> below;
	reduction();
}
int main() {
	Fraction a, b;
	cout << "请输入分数 a:" << endl;
	a.input();
	cout << "请输入分数 b:" << endl;
	b.input();

	cout << "比较大小结果: ";
	if (a.greaterThan(b)) {
		a.display();
		cout << " > ";
		b.display();
		cout << endl;
	} else if (a.lessThan(b)) {
		b.display();
		cout << " > ";
		a.display();
		cout << endl;
	} else if (a.equal(b)) {
		a.display();
		cout << " = ";
		b.display();
		cout << endl;
	}
	// 构造4个对象p1, p2, p3, p4，计算并输出和、差、乘积、商
	Fraction p1(0), p2(0), p3(0), p4(0);
	p1 = a.add(b);
	p2 = a.sub(b);
	p3 = a.mul(b);
	p4 = a.div(b);

	cout << "四则运算结果:" << endl;
	cout << "a + b = ";
	p1.display();
	cout << endl;
	cout << "a - b = ";
	p2.display();
	cout << endl;
	cout << "a * b = ";
	p3.display();
	cout << endl;
	cout << "a / b = ";
	p4.display();
	cout << endl;
	// 计算前一个分数a的倒数c，并将结果拷贝到对象d中
	Fraction c = a.reciprocal();
	Fraction d(c); // 调用拷贝构造函数

	cout << "求倒数与拷贝:" << endl;
	cout << "分数a的倒数 c = ";
	c.display();
	cout << endl;
	cout << "拷贝得到的对象 d = ";
	d.display();
	cout << endl;

	return 0;
}
