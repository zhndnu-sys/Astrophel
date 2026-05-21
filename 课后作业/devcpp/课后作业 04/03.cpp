#include <iostream>
using namespace std;
class Goods {
private: 
	string name;
	int price;
	int num;
public:
	void Sale(int &account) {
		if (account < price) {
			cout << "余额不足" <<endl;
		}
		else
		account -= price;
	}
	void Add(int n) {
	number += n;
	}
	void show() const {
		cout << name << "\t" << price << "\t" << num << endl;
	}
};
class Suppermarket {
private:
	Goods *goods [100];
	int count;
public:
	Suppermarket(): count(0){}
	void Append(Goods &g) {
		 if(count < 100)
		 goods[count ++] = g;
	}
	void Delete(string name) {
		for (int i = 0;i < count;i++) {
			if (goods[i]->Name == name) {
				for (int j = i;j < count - 1;j++) {
					goods[j] = goods[j + 1];
				}
				count--;
				cout << "商品" << name << "已下架" << endl;
				return;
			}
		}
		cout << "未找到该商品" << endl;
	}
	void Query(string name) {
		for (int i = 0;i < count;i++) {
			if(goods[i]-> Name == name){
			goods[i]->show();
			return;
		}
		cout << "查无此货" << endl;
	}
};
int main(){
	Suppermarket myStore;
	Goods *g1 = new Goods("可乐",3.5,50);
	Goods *g2 = new Goods("面包",5.0,20);
	myStore.Append(g1);
	myStore.Append(g2);
	myStore.Query("可乐");
	g1->Sale(10);
	g1->Add(20);
	g1->show();
	myStore.Delete("面包");
	myStore.Query("面包");
	delete g1;
	delete g2;
	return 0;
}
