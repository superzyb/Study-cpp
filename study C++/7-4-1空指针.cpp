#include<iostream>
using namespace std;

int main7_4_1() {
	//空指针
	//1、空指针用于给指针变量初始化
	int* p = NULL;
	//2、空指针不可以进行访问
	*p = 100;
	
	system("pause");
	return 0;
}