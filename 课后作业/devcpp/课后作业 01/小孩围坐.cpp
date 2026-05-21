#include <iostream>
using namespace std;
int main() {
	int m, n;
	cout << "请输入小孩人数和报数" << endl;
	cin >> m >> n ;
	int *circle = new int [m];
	for (int i = 0; i < m; i++) {
		circle[i] = i + 1;

	}
	int c_n = m;
	int t_c = 0;

	do {
		int l_c = (t_c + n - 1) % c_n;
		for (int i = t_c; i < c_n - 1; i++) {
			circle[i] = circle[i + 1];
		}
		c_n--;
		t_c = l_c % c_n;
	} while (c_n > 1);

	cout << "最后的胜利者是编号为" << circle[0] << "的小孩" << endl;
	delete[] circle ;
	return 0;
}
