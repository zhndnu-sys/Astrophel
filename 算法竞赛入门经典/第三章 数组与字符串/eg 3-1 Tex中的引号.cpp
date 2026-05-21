#include <stdio.h>
int main(){
	int c, q = 1;
	//通过将 getchar 作为循环判断条件使得能够进行不断的输入,同时用 EOF 来作为循环结束条件(EOF = ENTER +（CTRL+Z）)
	while((c = getchar()) != EOF){
		if(c == '"') {
			printf("%s", q ? "``" : "''");
			q = !q;//算法竞赛中时常用逻辑非运算符 '!' 来判断二者取其一
		}
		else 
		printf("%c", c);
	}
	return 0;
}
