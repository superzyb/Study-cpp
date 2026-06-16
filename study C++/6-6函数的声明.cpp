#include <iostream>
using namespace std;

//函数的声明
//比较函数：实现两个整型数字的比较，并且返回较大的值

//提前告诉编译器函数存在，可以利用函数的声明
//函数的声明
int max(int a, int b);

int main6_6() {
	int a = 10;
	int b = 20;
	cout << max(a, b) << endl;
	system("pause");
	return 0;
}

//定义函数
int max(int a, int b)
{
	return a > b ? a : b;
}