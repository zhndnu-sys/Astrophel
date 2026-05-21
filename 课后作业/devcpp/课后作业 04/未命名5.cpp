#include <iostream>
using namespace std;

class Complex {
private:
    double Real;
    double Image;

public:
    // 默认构造函数，带默认参数以满足 c1=20+40i 和 c2=0+0i 的初始化需求
    Complex(double r = 0, double i = 0) {
        Real = r;
        Image = i;
    }

    // 拷贝构造函数，用以满足 c3=c1 的初始化需求
    Complex(const Complex& c) {
        Real = c.Real;
        Image = c.Image;
    }

    // 显示复数内容的公有成员函数
    void Display() {
        cout << Real;
        if (Image >= 0) {
            cout << "+" << Image << "i" << endl;
        } else {
            cout << Image << "i" << endl;
        }
    }
};

int main() {
    // 按照作业要求初始化对象
    Complex c1(20, 40);
    Complex c2(0, 0); 
    Complex c3(c1); // 调用拷贝构造函数

    cout << "c1 = ";
    c1.Display();
    
    cout << "c2 = ";
    c2.Display();
    
    cout << "c3 = ";
    c3.Display();

    return 0;
}
