#include <iostream>
#include <cmath>
using namespace std;
class CPoint {
private:
    double x, y;
public:
    // 具有带默认形参值的构造函数
    CPoint(double xv = 0, double yv = 0) : x(xv), y(yv) {}
    // 获取信息
    double GetX() const { return x; }
    double GetY() const { return y; }
    // 设置信息
    void SetX(double xv) { x = xv; }
    void SetY(double yv) { y = yv; }
};

// 2. 设计 CRectangle 类
class CRectangle {
private:
    CPoint leftBottom; // 左下角点
    CPoint rightTop;   // 右上角点

public:
    // 具有带参数的构造函数
    CRectangle(const CPoint& lb, const CPoint& rt) : leftBottom(lb), rightTop(rt) {}
    //设置左下角和右上角坐标
    void SetLPoint(const CPoint& lb) { leftBottom = lb; }
    void SetRPoint(const CPoint& rt) { rightTop = rt; }
    //获得周长
    double GetPerimeter() const {
        double width = abs(rightTop.GetX() - leftBottom.GetX());
        double height = abs(rightTop.GetY() - leftBottom.GetY());
        return 2 * (width + height);
    }
    //获得面积
    double GetArea() const {
        double width = abs(rightTop.GetX() - leftBottom.GetX());
        double height = abs(rightTop.GetY() - leftBottom.GetY());
        return width * height;
    }
};
int main() {
    //动态创建一个 CRectangle 类的对象 a_rectangle
    //初始左下角 (2,5)，右上角 (6,8)
    CPoint p1(2, 5);
    CPoint p2(6, 8);
    CRectangle* a_rectangle = new CRectangle(p1, p2);
    //调用GetPerimeter和GetArea并显示
    cout << "初始状态：" << endl;
    cout << "周长: " << a_rectangle->GetPerimeter() << endl;
    cout << "面积: " << a_rectangle->GetArea() << endl;
    //调用SetLPoint设置左下角为 (4, 6)
    //调用SetRPoint设置右上角为 (7, 9)
    a_rectangle->SetLPoint(CPoint(4, 6));
    a_rectangle->SetRPoint(CPoint(7, 9));
    //再次获取并显示周长和面积
    cout << "\n修改坐标后：" << endl;
    cout << "周长: " << a_rectangle->GetPerimeter() << endl;
    cout << "面积: " << a_rectangle->GetArea() << endl;
    //销毁对象
    delete a_rectangle;
    a_rectangle = nullptr;

    return 0;
}
