#include <iostream>
#include <cmath> // 用于 abs 绝对值函数
using namespace std;

// 坐标点类
class CPoint {
public:
    int x;
    int y;

    // 默认构造与带参构造合并
    CPoint(int px = 0, int py = 0) : x(px), y(py) {}
};

// 矩形类
class CRectangle {
private:
    CPoint LeftDown; // 左下角
    CPoint RightUp;  // 右上角

public:
    // 带参数的构造函数
    CRectangle(const CPoint& ld, const CPoint& ru) {
        LeftDown = ld;
        RightUp = ru;
    }

    // 设置左下角
    void SetLPoint(const CPoint& ld) {
        LeftDown = ld;
    }

    // 设置右上角
    void SetRPoint(const CPoint& ru) {
        RightUp = ru;
    }

    // 获得周长
    int GetPerimeter() {
        int width = abs(RightUp.x - LeftDown.x);
        int height = abs(RightUp.y - LeftDown.y);
        return 2 * (width + height);
    }

    // 获得面积
    int GetArea() {
        int width = abs(RightUp.x - LeftDown.x);
        int height = abs(RightUp.y - LeftDown.y);
        return width * height;
    }
};

int main() {
    // 1) 动态创建一个CRectangle类的对象，初始坐标(2,5)和(6,8)
    CRectangle* a_rectagnle = new CRectangle(CPoint(2, 5), CPoint(6, 8));

    // 2) 获取周长和面积并显示
    cout << "初始状态:" << endl;
    cout << "矩形周长: " << a_rectagnle->GetPerimeter() << endl;
    cout << "矩形面积: " << a_rectagnle->GetArea() << endl;

    // 3) 调用SetLPoint和SetRPoint重新设置坐标为(4,6)和(7,9)
    a_rectagnle->SetLPoint(CPoint(4, 6));
    a_rectagnle->SetRPoint(CPoint(7, 9));

    // 4) 再次获取并显示周长和面积
    cout << "\n修改坐标后状态:" << endl;
    cout << "矩形周长: " << a_rectagnle->GetPerimeter() << endl;
    cout << "矩形面积: " << a_rectagnle->GetArea() << endl;

    // 5) 销毁动态创建的对象
    delete a_rectagnle;
    cout << "\n对象已成功销毁。" << endl;

    return 0;
}
