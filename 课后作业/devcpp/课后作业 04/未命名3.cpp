#include <iostream>
#include <string>
using namespace std;

// 商品类
class Goods {
public:
    string Name;
    double Price;
    int number;

    Goods(string n = "", double p = 0.0, int num = 0) : Name(n), Price(p), number(num) {}

    // 销售商品
    void Sale(int n) {
        if (n > number) {
            cout << "提示：商品 [" << Name << "] 余额不足！当前库存：" << number << endl;
        } else {
            number -= n;
            cout << "成功售出 " << n << " 件 [" << Name << "]。" << endl;
        }
    }

    // 商品上架
    void Add(int n) {
        number += n;
        cout << "[" << Name << "] 成功上架 " << n << " 件。" << endl;
    }

    // 显示商品信息
    void ShowMe() {
        cout << "名称: " << Name << "\t价格: " << Price << "\t库存: " << number << endl;
    }
};

// 超市类
class Suppermarket {
private:
    Goods* products[100]; // 用指针数组记录现有商品
    int count;            // 当前商品种类数量

public:
    Suppermarket() {
        count = 0;
        for (int i = 0; i < 100; i++) products[i] = nullptr;
    }

    ~Suppermarket() {
        for (int i = 0; i < count; i++) {
            delete products[i];
        }
    }

    // 增加商品
    void Append(string name, double price, int number) {
        if (count < 100) {
            products[count] = new Goods(name, price, number);
            cout << "已添加商品：" << name << endl;
            count++;
        } else {
            cout << "超市容量已满！" << endl;
        }
    }

    // 查询商品并返回指针以便操作
    Goods* Query(string name) {
        for (int i = 0; i < count; i++) {
            if (products[i]->Name == name) {
                cout << "查询结果 -> ";
                products[i]->ShowMe();
                return products[i];
            }
        }
        cout << "未找到商品：" << name << endl;
        return nullptr;
    }

    // 删除商品
    void Delete(string name) {
        for (int i = 0; i < count; i++) {
            if (products[i]->Name == name) {
                delete products[i]; // 释放内存
                // 将后面的商品往前移
                for (int j = i; j < count - 1; j++) {
                    products[j] = products[j + 1];
                }
                products[count - 1] = nullptr;
                count--;
                cout << "商品 [" << name << "] 已删除。" << endl;
                return;
            }
        }
        cout << "删除失败，未找到商品：" << name << endl;
    }
};

int main() {
    Suppermarket myMarket;

    // 1. 增加商品
    myMarket.Append("Apple", 5.5, 100);
    myMarket.Append("Milk", 3.2, 50);

    // 2. 查询商品
    Goods* g1 = myMarket.Query("Apple");
    myMarket.Query("Banana"); // 测试不存在的商品

    // 3. 商品销售与上架操作
    if (g1 != nullptr) {
        g1->Sale(120); // 测试余额不足
        g1->Sale(20);  // 正常销售
        g1->ShowMe();
        
        g1->Add(50);   // 上架操作
        g1->ShowMe();
    }

    // 4. 删除商品
    myMarket.Delete("Milk");
    myMarket.Query("Milk"); // 再次查询以验证删除

    return 0;
}
