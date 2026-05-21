#include <iostream>
#include <string>
using namespace std;

class Goods {
public:
    string Name;
    double Price;
    int number;

    Goods(string n, double p, int num) : Name(n), Price(p), number(num) {}

    void Sale(int n) {
        if (number >= n) {
            number -= n;
            cout << "销售成功，剩余数量: " << number << endl;
        } else {
            cout << "库存不足！当前仅剩: " << number << endl;
        }
    }

    void Add(int n) { number += n; }
    
    void ShowMe() {
        cout << "商品: " << Name << " | 价格: " << Price << " | 库存: " << number << endl;
    }
};

class Suppermacket {
private:
    Goods* inventory[100]; // 存储 Goods 类对象的指针数组
    int count;

public:
    Suppermacket() : count(0) {}

    // 增加商品 (Append)
    void Append(Goods* g) {
        if (count < 100) {
            inventory[count++] = g;
        }
    }

    // 删除商品 (Delete) - 手动移动数组元素
    void Delete(string name) {
        for (int i = 0; i < count; i++) {
            if (inventory[i]->Name == name) {
                // 找到了就将其从数组中移除（后面元素前移）
                for (int j = i; j < count - 1; j++) {
                    inventory[j] = inventory[j + 1];
                }
                count--;
                cout << "商品 " << name << " 已下架。" << endl;
                return;
            }
        }
        cout << "未找到该商品。" << endl;
    }

    // 查询商品 (Query)
    void Query(string name) {
        for (int i = 0; i < count; i++) {
            if (inventory[i]->Name == name) {
                inventory[i]->ShowMe();
                return;
            }
        }
        cout << "查无此货。" << endl;
    }
};

int main() {
    Suppermacket myStore;
    
    // 测试增加商品
    Goods* g1 = new Goods("可乐", 3.5, 50);
    Goods* g2 = new Goods("面包", 5.0, 20);
    myStore.Append(g1);
    myStore.Append(g2);

    // 测试查询与销售
    myStore.Query("可乐");
    g1->Sale(10);
    
    // 测试上架
    g1->Add(20);
    g1->ShowMe();

    // 测试删除
    myStore.Delete("面包");
    myStore.Query("面包");

    // 清理内存
    delete g1;
    delete g2;
    
    return 0;
}
