#include <stdio.h>
#include <string.h>
#define maxn 20
int a[maxn][maxn];
int main(){
	int n, x, y, tot = 0;
	scanf("%d", &n);
	memset(a, 0, sizeof(a));//memset 将数组a清零，都初始化为零
	tot = a[x=0][y=n-1] = 1;//从矩阵的第一行第 n 列开始循环
	while(tot < n*n){
		while(x+1<n && !a[x+1][y]) a[++x][y] = ++tot;//从下走
		while(y-1>=0 && !a[x][y-1]) a[x][--y] = ++tot;//从左走
		while(x-1>=0 && !a[x-1][y]) a[--x][y] = ++tot;//从上走
		while(y+1<n && !a[x][y+1]) a[x][++y] = ++tot;//从右走
	}
	for(x = 0; x < n; x++){
		for(y = 0; y < n; y++) printf("%3d", a[x][y]);
		printf("\n");
	}
	return 0;
}
