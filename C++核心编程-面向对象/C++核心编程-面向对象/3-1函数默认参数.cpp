#include <iostream>
using namespace std;

//函数的默认参数

//如果我们自己传入了数据，就用自己的数据，如果没有，就用默认值
//语法：返回值类型 函数名（形参 = 默认值）{}
int func3_1(int a, int b = 20, int c = 30)
{
	return a + b + c;
}

//注意事项：
//1、如果某个位置有了默认参数，那么从这个位置往后，从左到右都必须有默认值

//int func2(int a, int b = 10, int c)
//{
//	return a + b + c;
//}

//2、如果函数的声明有默认参数，函数实现就不能有默认参数
int func23_1(int a = 10, int b = 10);

int func23_1(int a, int b)
{
	return a + b;
}

int main3_1() {
	cout << func3_1(10,30) << endl;

	//cout << func2(10, 30,40) << endl;

	cout << func23_1(30, 20) << endl;


	system("pause");

	return 0;
}